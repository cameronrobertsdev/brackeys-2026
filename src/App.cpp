#include <iostream>
#include "raylib.h"

const CGame::Level defaultLevel = CGame::OpenLevel("levels/level0");

int main(){
  CGame::Game game = CGame::Game();
  game.LoadLevel(defaultLevel);
  game.Start();

}
