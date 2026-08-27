#pragma once
#include <vector>
#include <string>
#include <format>

#include "csv.hpp"
#include "raylib.h"

#include "../objects/Object.hpp"

namespace CGame{

  class Level{
    public:
      std::vector<GameObject> levelObjects;//always ensure the player is the first object in the vector
      Texture2D background;
      GameObject &playerObject;
      Level(GameObject &player);
  };

  //Level OpenLevel(std::string levelFolder);
}
