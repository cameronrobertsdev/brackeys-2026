#pragma once
#include <iostream>
#include "raylib.h"
#include "Render.hpp"
#include "Level.hpp"
#include "Input.hpp"
#include "Collision.hpp"

namespace CGame{

  class Game;

  class Game{
    public:
      Game(Level &level);
      void GameLoop();
      Level &currentLevel;
  };
}
