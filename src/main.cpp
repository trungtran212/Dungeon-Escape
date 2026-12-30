#include <iostream>
#include "map.hpp"

int main() {
  try {
    Map map(15, 25);
    map.addWall();
    map.printMap();
  }
  catch (const std::invalid_argument& e) {
    std::cout << e.what();
  }  
  return 0;
}
