#include "Game.hpp"

namespace CGame{

  Game.Game(){
    //called when a new game is created
    //not sure what to put here yet
  }
  
  Game.~Game(){
    //Destructor
    //Needed?
  }
  
  Game.Start(){
    //Game Begins
  }

  Game.GameLoop(){
    //main loop runs here
    while(!WindowShouldClose){
      BeginDrawing();

      EndDrawing();
    }
}
