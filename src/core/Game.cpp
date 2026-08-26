#include "Game.hpp"

namespace CGame{

  void Game::Start(){
    //Game Begins
    CRender::RenderInitialize();
    GameLoop();
  }

  void Game::LoadLevel(CGame::Level &level){
    currentLevel = level;
  }

  void Game::GameLoop(){
    //main loop runs here
    while(!WindowShouldClose()){
      //CGame::GetInput(currentLevel);
      CGame::GetInput();
      CGame::CheckPlayerTouch(currentLevel);
      CGame::CheckPlayerOverlap(currentLevel);
      //CRender::Render(currentLevel);
      CRender::Render();
    }
  }
}
