#include <raylib.h>
#include <vector>
#include <string>
#include "Level.hpp"

namespace  CGame{

  const std::string gameTitle = "The Untrustables"; 

  const int screenWidth = 640;
  const int screenHeight = 360; 
  
  const int gridSize = 20;

  public void RenderInitialize();

  public void Render(CGame::Level &level);

}
