#include "Object.hpp"

namespace CGame{


//------Base Functions---------------------------------------------------------

  GameObject.GameObject(){
    position = Vector2(OFF_SCREEN,OFF_SCREEN);
    oldPosition = position;
    sprite = GetDefaultSprite();
    name  = "unamed_gameobject";
    objectId = -1000000;
  }

  GameObject.GameObject(Texture2D objectSprite, std::string objectName){
    position = Vector2(OFF_SCREEN,OFF_SCREEN);
    oldPosition = position;
    sprite = objectName; 
    name  = objectSprite; 
    objectId = -1000000;
  }

  GameObject.GameObject(Vector2 pos, Texture2D objectSprite, std::string objectName, bool carriable, int id){
    position = pos;
    sprite = objectSprite;
    name = objectName;
    isCarriable = carriable;
    objectId = id;
  }


  GameObject.Move(Vector2 direction){
    oldPosition = position;
    position = oldPosition + direction;
  }

  GameObject.IsOverlapping(GameObject &other){
   if(position == other.position){
      other.OnOverlap(this);
      return true;
    }
    return false; 
  }
  
  GameObject.IsTouching(GameObject &other){
    if(other.position.x > position.x - 2 && other.position.x < position.x + 2){
      if(other.position.y > position.y -2 && other.position.y < position.y + 2){
        if(!IsOverlapping(other){
          other.OnTouch(this);
          return true; 
        }
      }
      return false;
    }
    return false;
  }
  
  GameObject.OnOverlap(GameObject &other){
    //Do things here?
    std::cout << other.name << " is now overlapping " << this.name << "\n";
  }

  GameObject.OnTouch(GameObject &other){
    //Do something relevant
    std::cout << other.name << " touched " << this.name << "\n";
  }

  GameObject.HasNamedItemInInventory(std::string &itemName){
    for(auto i : this.inventory){
      if(i.name == itemName) return true;
    }
    return false;
  }


//------Overide Functions-------------------------------------------------------
  
  Item.OnOverlap(GameObject &other){
    if(other.name == "player" && isCarriable){
      position = Vector2(OFF_SCREEN,OFF_SCREEN);
      other.inventory.push_back(this);
      std::cout << this.name << " added to inventory.\n";
    }
  }

  SolidWall.OnOverlap(GameObject &other){
    other.position = other.oldPosition;
  }

  Goal.OnOverlap(GameObject &other){
    if(other.HasNamedItemInInventory(requiredItemNames.at(0)){
        std::cout << "goal achieved!\n";
    }
  }

}
