#include "Input.hpp"

namespace CGame{

 /* GetInput(CGame:: Level &level){
    if(IsKeyDown(KEY_RIGHT) level.playerObject.Move(RIGHT);
    if(IsKeyDown(KEY_LEFT) level.playerObject.Move(LEFT);
    if(IsKeyDown(KEY_UP) level.playerObject.Move(UP);
    if(IsKeyDown(KEY_DOWN) level.playerObject.Move(DOWN);
  }*/

  void GetInput(){
    if(IsKeyDown(KEY_RIGHT)) std::cout << "keydown!\n";
  }

}
