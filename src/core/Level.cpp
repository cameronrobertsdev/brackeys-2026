#include "Level.hpp"

namespace CGame{

  OpenLevel(std::string levelFolder){
    //first populate the vector

    CGame::Level newLevel = CGame::Level();

    csv::CSVReader objectsReader(std::format("{}/objects.csv", levelFolder);
    
    for(auto& row : objectsReader){
      newLevel
      

