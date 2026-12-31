#include <iostream>
#include "map.hpp"

int main() {
  try {
    Map map(15, 25);

    for (int x = 1; x <= 7; x++) {
      map.addWall(x, 2);
    }

    for (int x = 6; x <= 13; x++) {
      map.addWall(x, 7);
    } 

    for (int x = 12; x <= 23; x++) {
      map.addWall(x, 12);
    }

    map.changeValue({1, 1}, Type::Player);
    map.changeValue({23, 13}, Type::Exit);

    map.printMap();
  }
  catch (const std::invalid_argument& e) {
    std::cout << e.what();
  }  
  return 0;
}
