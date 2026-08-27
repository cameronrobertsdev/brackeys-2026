#pragma once
#include <vector>
#include "raylib.h"
//#include "Level.hpp"


namespace  CRender{

  const int screenWidth = 640;
  const int screenHeight = 360; 
  
  const int gridSize = 20;

  void RenderInitialize();

  //public void Render(Level &level);
  void Render();


}
