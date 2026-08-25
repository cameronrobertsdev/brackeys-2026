#include "Collision.hpp"

namespace CGame{

  CheckPlayerTouch(CGame::Level &level){
    for(auto obj : level.levelObjects){
      //OnTouch is called for each object player is touching
      //Player is passed to obj's OnTouch function
      if(level.playerObject.IsTouching(obj){
        //relevant code can go here if needed     
      }
    }
  }

  CheckPlayerOverlap(CGame::Level &level){
    for(auto obj : level.levelObjects){
      if(level.playerObject.IsOverlapping(obj) return;   
    }
  }
}
