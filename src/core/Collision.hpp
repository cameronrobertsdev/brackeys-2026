#pragma once
#include <iostream>
#include "raylib.h"

#include "Level.hpp"

namespace CGame{
  
  void CheckPlayerTouch(Level &level);
  void CheckPlayerOverlap(Level &level);
  

  //void CheckPlayerTouch();
  //void CheckPlayerOverlap();
}
