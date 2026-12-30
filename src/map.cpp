#include "map.hpp"
#include <iostream>

void Map::initializeMap() {
    for(int i = 0; i < height_; i++) {
      for(int j = 0; j < width_; j++) {
        if (i == 0 || i == height_ - 1 || j == 0 || j == width_ - 1) {
          map_[i][j] = '#';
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
  } else if (type == Type::Empty) {
    map_[pos.y][pos.x] = '.';
  }
}

void Map::addWall() {
  map_[2][3] = '#';
  map_[2][4] = '#';
  map_[2][5] = '#';

  map_[2][18] = '#';
  map_[2][19] = '#';
  map_[2][20] = '#';
  
  map_[5][11] = '#';
  map_[5][12] = '#';
  map_[5][13] = '#';

  map_[7][3] = '#';
  map_[7][4] = '#';
  map_[7][5] = '#';

  map_[9][11] = '#';
  map_[9][12] = '#';
  map_[9][13] = '#';

  map_[12][18] = '#';
  map_[12][19] = '#';
  map_[12][20] = '#';

  map_[12][3] = '#';
  map_[12][4] = '#';
  map_[12][5] = '#';
}
