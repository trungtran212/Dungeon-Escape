#pragma once
#include "map.hpp"

enum class Direction {
  Up,
  Down,
  Left,
  height_
};

class Player {
  private:
      Position pos_;
      int health_;
      int attack_;
  public:
      Player() : pos_(1,1), health_(100), attack_(10) {}
      
};
