#include "Game.hpp"

namespace CGame{


  Game(Level &level){
    CRender::RenderInitialize();
    currentLevel = level;
  }

  void Game::GameLoop(){
    //main loop runs here
    while(!WindowShouldClose()){
      //GetInput(currentLevel);
      GetInput();
      CheckPlayerTouch(currentLevel);
      CheckPlayerOverlap(currentLevel);
      //CRender::Render(currentLevel);
      CRender::Render();
    }
  }
}
