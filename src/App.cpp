#include <iostream>
#include "raylib.h"
#include "core/Game.hpp"

//const CGame::Level defaultLevel = CGame::OpenLevel("levels/level0");

int main(){
  CGame::Game game = CGame::Game();
  //game.LoadLevel(defaultLevel);
  game.Start();
}
