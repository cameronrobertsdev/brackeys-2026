#include <iostream>
#include "raylib.h"
#include "Render.hpp"
#include "Level.hpp"
#include "Input.hpp"
#include "Collision.hpp"

namespace CGame{

  class Game{
    public:
      void LoadLevel(CGame::Level &level);
      void Start();
      void End();
      void GameLoop();
      CGame::Level currentLevel;
  };
}
