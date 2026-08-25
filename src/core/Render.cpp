#include "Render.hpp"

namespace CGame{

  RenderInitialize(){
    InitWindow(screenWidth, screenHeight, GAME_TITLE);
  }
  
  Render(CGame::Level &level){
    BeginDrawing();
      ClearBackground(BLACK);
      DrawTexture(level.background, screenWidth / 2, screenHeight / 2, WHITE);
    
      for(auto obj : level.levelObjects){
        DrawTextureV(obj.sprite, obj.position * gridSize, WHITE);
      }
      //Draw alert/gui text here:
    EndDrawing();
  }
}
