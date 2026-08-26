#include "Render.hpp"

namespace CRender{

  void RenderInitialize(){
    InitWindow(screenWidth, screenHeight, "GAME_TITLE");
  }
  
  //Render(CGame::Level &level){
  void Render(){
    BeginDrawing();
      ClearBackground(BLACK);
      //DrawTexture(level.background, screenWidth / 2, screenHeight / 2, WHITE);
    
      /*for(auto obj : level.levelObjects){
        DrawTextureV(obj.sprite, obj.position * gridSize, WHITE);
      }*/
      //Draw alert/gui text here:
      DrawText("TEST!!!!", screenWidth / 2, screenHeight / 2, 20, WHITE);
    EndDrawing();
  }
}
