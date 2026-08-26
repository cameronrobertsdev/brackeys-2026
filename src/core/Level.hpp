#ifndef LEVEL_H_
#define LEVEL_H_
#include <vector>
#include <string>
#include <format>

#include "csv.hpp"
#include "raylib.h"

#include "../objects/Object.hpp"

namespace CGame{

  class Level{
    public:
      std::vector<CGame::GameObject> levelObjects;//always ensure the player is the first object in the vector
      Texture2D background;
      CGame::Player& playerObject;
    };

  Level OpenLevel(std::string levelFolder);
}
#endif
