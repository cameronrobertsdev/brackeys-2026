#include <raylib.h>
#include <vector>
#include <string>
#include "Level.hpp"

namespace  CGame{

  const std::string gameTitle = "The Untrustables"; 

  public void RenderInitialize(int &width, int &height);

  public void Render(CGame::Level &level);

}
