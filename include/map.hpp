#pragma once
#include <vector>

struct Position {
  int x;
  int y;
};

class Map {
private:
  int height_;
  int width_;
  std::vector<std::vector<char>> map; 
  void initializeMap() {
    for(int i = 0; i < height_; i++) {
      for(int j = 0; j < width_; j++) {
        if (i == 0 || i == height_ - 1 || j == 0 || j == width_ - 1) {
          map[i][j] = '8';
        }
      }
    }
  }
public:
  Map(const int height, const int width) : 
    height_(height), width_(width), map(height_, std::vector<char>(width_, '.')) {
      initializeMap();
    }

  void printMap();
};
