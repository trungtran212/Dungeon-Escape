#include "map.hpp"
#include <iostream>

void Map::printMap() {
  for(int i = 0; i < height_; i++) {
    for(int j = 0; j < width_; j++) {
      std::cout << map[i][j];
    }
    std::cout << "\n";
  }
}
