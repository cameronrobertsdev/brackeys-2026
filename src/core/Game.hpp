#include <iostream>
#include <raylib.h>
#include "Render.hpp"
#include "Level.hpp"
#include "Input.hpp"
#include "Collision.hpp"

namespace CGame{

  class Game{
    Public:
      Game();
      void LoadLevel();
      void Start();
      void End();
    Private:
      void GameLoop();
  }
}
