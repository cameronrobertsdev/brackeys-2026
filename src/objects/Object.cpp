#include "Object.hpp"

namespace CGame{

//
//------//Base Functions---------------------------------------------------------

  //GameObject(){
    //position.x = OFF_SCREEN;
    //position.y = OFF_SCREEN;

    //oldPosition = position;
    ////sprite = GetDefaultSprite();
    //name = "unamed_gameobject";
    //objectId = -1000000;
  //}

  //GameObject(Texture2D objectSprite, std::string objectName){
    //position.x = OFF_SCREEN;
    //position.y = OFF_SCREEN;
    //oldPosition = position;
    //sprite = objectName; 
    //name  = objectSprite; 
    //objectId = -1000000;
  //}

  //GameObject(Vector2 objectPosition, Texture2D objectSprite, std::string objectName, bool carriable, int id){
    //position = objectPosition;
    //sprite = objectSprite;
    //name = objectName;
    //isCarriable = carriable;
    //objectId = id;
  //}

//
  //void GameObject::Move(Vector2 direction){
    //oldPosition.x = position.x;
    //oldPosition.y = position.y;
    //position.x = oldPosition.x + direction.x;
    //position.y = oldPosition.y + direction.y;
  //}

  //bool GameObject::IsOverlapping(GameObject &other){
   //if(position.x == other.position.x && position.y == other.position.y){
      //other.OnOverlap(*this);
      //return true;
    //}
    //return false; 
  //}
  
  //bool GameObject::IsTouching(GameObject &other){
    //if(other.position.x > position.x - 2 && other.position.x < position.x + 2){
      //if(other.position.y > position.y -2 && other.position.y < position.y + 2){
        //if(!IsOverlapping(other)){
          //other.OnTouch(*this);
          //return true; 
        //}
      //}
      //return false;
    //}
    //return false;
  //}
  
  //void GameObject::OnOverlap(GameObject &other){
    ////Do things here?
    //std::cout << other.name << " is now overlapping " << name << "\n";
  //}

  //void GameObject::OnTouch(GameObject &other){
    ////Do something relevant
    //std::cout << other.name << " touched " << name << "\n";
  //}

  //bool GameObject::HasNamedItemInInventory(std::string &itemName){
    //for(auto i : inventory){
      //if(i.name == itemName) return true;
    //}
    //return false;
  //}
/*
  //GameObject operator=(auto other){

    //sprite = other.sprite;
    
    //isCarriable = other.isCarriable;
    //isBlocking = other.isBlocking;

    //name = other.name;

    //requiredItemNames = other.requiredItemNames;
    //inventory = other.inventory;
  //}

  //GameObject& operator(auto other)*/
    
//
  
//

////------Overide Functions-------------------------------------------------------
  
  //void Item::OnOverlap(GameObject &other){
    //if(other.name == "player" && isCarriable){
      //position.x = OFF_SCREEN;
      //position.y = OFF_SCREEN;
      //other.inventory.push_back(*this);
      //std::cout << name << " added to inventory.\n";
    //}
  //}

  //void SolidWall::OnOverlap(GameObject &other){
    //other.position = other.oldPosition;
  //}

  //void Goal::OnOverlap(GameObject &other){
    //if(other.HasNamedItemInInventory(requiredItemNames.at(0))){
        //std::cout << "goal achieved!\n";
    //}
  //}

}
