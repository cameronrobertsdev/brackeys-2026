#include <iostream>
#include <raylib.h>

namespace CGame{

  class Game{
    Public:
      Game();
      void Start();
      void End();
    Private:
      void GameLoop();
  }
}
