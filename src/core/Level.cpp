#include "Level.hpp"

namespace CGame{

  Level OpenLevel(std::string levelFolder){
    //first populate the vector

    CGame::Level newLevel = CGame::Level();

    csv::CSVReader objectsReader(std::format("{}/objects.csv", levelFolder);
    
    template <typename T>
    T getObject(Vector2 pos, Texture2D objectSprite, std::string objectName, bool carriable, int id){
      T newGamObject = T(pos, objectSprite, objectName, carriable, id);
      return newGameOject;
    }
    for(auto& row : objectsReader){
      auto newGameObject = getObject<row["type"]>(row["position"], row["sprite"], row["name"], row["isCarriable"], row["id"]);

      newLevel.levelObjects.push_back(newGameObject);
    }
    newLevel.playerObject = newLevel.levelObjects.front();

    newLevel.background = LoadTexture(std::format("{}/background.png", levelFolder); //some sort of reference would be better...    

  return newLevel;
  }
}
