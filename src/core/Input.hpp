#include <raylib.h>

#include "Level.hpp"

namespace CGame{

  const Vector2 UP = Vector2(0,1);
  const Vector2 DOWN = Vector2(0,-1);
  const Vector2 LEFT = Vector2(-1,0);
  const Vector2 RIGHT = Vector2(1,0);

  public void GetInput(CGame::Level &level);

}
