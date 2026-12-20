#include <iostream>

#include "Rectangle.h"

int main() {
  int length = 12;
  int width = 4;

  Rectangle R1{length, width};
  int area_1 = R1.calculate_area();
  std::cout << "R1 Area: " << area_1 << std::endl;

  Rectangle R2;
  int area_2 = R2.calculate_area();
  std::cout << "R2 Area: " << area_2 << std::endl;
}