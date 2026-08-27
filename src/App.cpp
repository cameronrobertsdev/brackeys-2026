#include <iostream>
#include "raylib.h"
#include "core/Game.hpp"

//const CGame::Level defaultLevel = CGame::OpenLevel("levels/level0");


int main(){

  CGame::GameObject player = CGame::GameObject();
  player.name = "player";
  player.objectId = 0;
  player.isBlocking = false;
  player.isCarriable = false;
  player.sprite = LoadTexture("../resource/pl_head.png");

  CGame::Level defaultLevel = CGame::Level(player);

  CGame::Game game = CGame::Game(defaultLevel);
  game.GameLoop();
}
