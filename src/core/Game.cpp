#include "Game.hpp"

namespace CGame{

  Game.Game(){
    //called when a new game is created
    //not sure what to put here yet
  }
  
  Game.Start(){
    //Game Begins
    CRender::RenderInitialize();
  }

  Game.LoadLevel(CGame::Level &level){
    currentLevel = level;
  }

  Game.GameLoop(){
    //main loop runs here
    while(!WindowShouldClose){
      CGame::GetInput(currentLevel);
      CGame::CheckPlayerTouch(currentLevel);
      CGame::CheckPlayerOverlap(currentLevel);
      CRender::Render(currentLevel);
    }
}
