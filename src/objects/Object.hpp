#include <raylib.h>
#include <vector>
#include <string>

namespace CGame{

  static const int OFF_SCREEN = -10000000;

  class GameObject{
    public:
      Vector2 position;
      Vector2 oldPosition;
      Texture2D sprite;
      bool isCarriable;
      bool isBlocking;
      std::string name;
      int objectId;
      GameObject();
      GameObject(Texture2D objectSprite, std::string objectName);
      GameObject(Vector2 pos, Texture2D objectSprite, std::string objectName, bool carriable, int id);
      std::vector<std::string> requiredItemNames;
      std::vector<GameObject> inventory;
      void Move(Vector2 direction);
      bool IsOverlapping(GameObject &other);
      bool IsTouching(GameObject &other);
      virtual void OnOverlap(GameObject &other); //called when overlapped by another object
      virtual void OnTouch(GameObject &other); // called when touched by another object
      virtual bool HasNamedItemInInventory(std::string &itemName);
  };

  class Player : GameObject{
     //Additional Player stuff can go here. 
  
  };

  class Item : GameObject{};

  class SolidWall : GameObject{};

  class Goal : GameObject{};
