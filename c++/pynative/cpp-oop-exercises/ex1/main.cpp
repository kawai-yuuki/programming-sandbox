#include <iostream>

#include "Rectangle.h"

int main() {
  int length = 10;
  int width = 5;
  Rectangle rectangle{length, width};

  int area = rectangle.calculate_area();
  int perimeter = rectangle.calculate_perimeter();

  std::cout << "Dimensions: " << length << "x" << width << std::endl;
  std::cout << "Area: " << area << std::endl;
  std::cout << "Perimeter: " << perimeter << std::endl;
}