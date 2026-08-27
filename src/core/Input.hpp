#pragma once
#include <iostream>
#include "raylib.h"
//#include "Level.hpp"

namespace CGame{

  const Vector2 UP = {0,1}; 
  const Vector2 DOWN = {0,-1}; 
  const Vector2 LEFT = {-1,0}; 
  const Vector2 RIGHT = {1,0}; 

  //void GetInput(CGame::Level &level);
  void GetInput();

}
