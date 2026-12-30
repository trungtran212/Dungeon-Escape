#include "map.hpp"
#include <iostream>

void Map::initializeMap() {
    for(int i = 0; i < height_; i++) {
      for(int j = 0; j < width_; j++) {
        if (i == 0 || i == height_ - 1 || j == 0 || j == width_ - 1) {
          map_[i][j] = '8';
        }
      }
    }
  }


void Map::printMap() const {
  for(int i = 0; i < height_; i++) {
    for(int j = 0; j < width_; j++) {
      std::cout << map_[i][j];
    }
    std::cout << "\n";
  }
}

bool Map::checkPosition(const Position& pos) const{
  if (pos.x < 0 || pos.x > width_ || pos.y < 0 || pos.y > height_) {
    return false;
  }
  return true;
}

void Map::changeValue(const Position& pos, const Type& type) {
  if (!checkPosition(pos)) {
    return;
  }
  if (type == Type::Player) {
    map_[pos.y][pos.x] = 'P';
  } else if (type == Type::Monster) {
    map_[pos.y][pos.x] = 'M';
  } else if (type == Type::Exit) {
    map_[pos.y][pos.x] = 'E';
  }
}
