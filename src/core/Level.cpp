#include "Level.hpp"

namespace CGame{


  Level(GameObject &player){
    playerObject = player;
    background = LoadTexture("../levels/level0/background.png");
    levelObjects.push_back(playerObject);
  }

  /*Level OpenLevel(std::string levelFolder){
     
    //create level object to pass to return
    Level newLevel = Level();

    //CSV READER
    csv::CSVReader objectsReader(std::format("{}/objects.csv", levelFolder);
     
    //TEMPLATE
    template <typename T>
    T getObject(Vector2 pos, Texture2D objectSprite, std::string objectName, bool carriable, int id){
      T newGamObject = T(pos, objectSprite, objectName, carriable, id);
      return newGameOject;
    }

    //Adding Objects to vector
    for(auto& row : objectsReader){
      auto newGameObject = getObject<row["type"]>(row["position"], row["sprite"], row["name"], row["isCarriable"], row["id"]);

      newLevel.levelObjects.push_back(newGameObject);
    }

    newLevel.playerObject = Player(newLevel.levelObjects.front());

    newLevel.background = LoadTexture(std::format("{}/background.png", levelFolder).data()); //some sort of reference would be better...    

    return newLevel;
  }*/
}
