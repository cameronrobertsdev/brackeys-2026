#ifndef RENDER_H_
#define RENDER_H_
#include "raylib.h"
#include <vector>
//#include "Level.hpp"


namespace  CRender{

  const int screenWidth = 640;
  const int screenHeight = 360; 
  
  const int gridSize = 20;

  void RenderInitialize();

  //public void Render(CGame::Level &level);
  void Render();


}
#endif
