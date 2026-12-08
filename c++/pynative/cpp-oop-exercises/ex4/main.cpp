#include <iostream>

#include "circle.h"

int main() {
  double radius = 5.0;
  const Circle circle{radius};

  double area = circle.get_area();

  std::cout << "Circle with radius " << radius << " has an area of: " << area
            << std::endl;
}