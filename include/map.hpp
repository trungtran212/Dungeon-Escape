#pragma once
#include <vector>
#include <stdexcept>

enum class Type {
  Player,
  Monster,
  Exit,
  Empty,
  Wall
};

struct Position {
  int x;
  int y;
};

class Map {
private:
  int height_;
  int width_;
  std::vector<std::vector<char>> map_; 
  void initializeMap(); 
public:
  Map(const int height, const int width) : 
    height_(height), width_(width) {
      if (height < 3 || width < 3) {
        throw std::invalid_argument("Wrong size of map\n");
      }
      map_ = std::vector(height_, std::vector<char>(width_, '.'));
      initializeMap();
    }
  
  void addWall(int x, int y);
  bool checkPosition(const Position& pos) const;
  void printMap() const;
  void changeValue(const Position& pos, const Type& type);
  bool isWalkable(const Position& pos);
};
