#include <cassert>
#include <iostream>
#include "Object.hpp"

//#define assertm(exp, msg) assert(void(msg), exp))

int main(){
	assert(1==1);
  std::cout << "1 == 1\n";

  std::cout << "raylib, iostream, string, vector, cassert included\n";

  assert(CGame::OFF_SCREEN == -10000000); 

  std::cout << "OFF_SCREEN found!\n";

  CGame::GameObject gameObjectTest;

  CGame::GameObject *gameObjPointer = &gameObjectTest;

  assert(gameObjPointer != nullptr);

  std::cout << "gameObjectExists!\n";

  //--------- GameObject Tests -------------------------------------------------------------------
 
  gameObjectTest.position = (Vector2){10,10};

  assert(gameObjectTest.position.x == 10);

  std::cout << "position is 10\n";

  gameObjectTest.name = "Jeff";

  assert(gameObjectTest.name == "Jeff");

  std::cout << "name == Jeff\n";

  std::cout << GetWorkingDirectory() << "\n";

  gameObjectTest.sprite = LoadTexture("resource/pl_head.png");

  Texture2D *spritePointer = &gameObjectTest.sprite;

  assert(spritePointer != nullptr);

  std::cout << "sprite exists\n";

  std::cout << "constructors enabled!\n";

  CGame::GameObject constructor2Obj = CGame::GameObject(LoadTexture("resource/pl_head.png"), "object_from_con_2");

  std::cout << "constructor2Obj was created\n";

  assert(constructor2Obj.name == "object_from_con_2");

  std::cout << "obj2 was able to get it's name! " << constructor2Obj.name << " \n";
 
  CGame::GameObject obj3 = CGame::GameObject((Vector2){10,10},"resource/pl_head.png", "Object3", true, 39);

  assert(obj3.name == "Object3"); 
  
  
  //-------- Function Tests -----------------------------------------------------------------------


  //MOVE 
  assert(obj3.position.x == 10);

  obj3.Move((Vector2){2,0});

  assert(obj3.position.x == 12);

  std::cout << "obj3 was able to move\n";

  //OVERLAP and TOUCH
  CGame::GameObject obj4 = CGame::GameObject((Vector2){12,10},"resource/pl_head.png", "Object4", true, 40);

  assert(obj4.IsOverlapping(obj3));

  std::cout << "obj4 is overlapping object3\n";

  CGame::GameObject obj5 = CGame::GameObject((Vector2){11,10},"resource/pl_head.png", "Object5", true, 41);

  assert(!obj5.IsOverlapping(obj4));
  assert(obj5.IsTouching(obj4));
  assert(obj4.IsTouching(obj5));

  std::cout << "overlapping and touch functions working.\n";

  //INVENTORY

  CGame::GameObject wrench = CGame::GameObject((Vector2){11,10},"resource/pl_head.png", "wrench", true, 12);
  CGame::GameObject orc = CGame::GameObject((Vector2){11,10},"resource/pl_head.png", "orc", false, 2);

  orc.inventory.push_back(wrench);

  assert(orc.HasNamedItemInInventory("wrench"));

  std::cout << "orc was able to add wrench to inventory\n";

  //Sub classes
  
  CGame::Item butter = CGame::Item((Vector2){3,4}, "resource/pl_head.png", "butter", true, 99);

  std::cout << "Item sub class was created\n";


	std::cout << "test passed\n";
}
