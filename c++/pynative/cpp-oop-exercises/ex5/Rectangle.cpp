#include "Rectangle.h"

#include <iostream>

Rectangle::Rectangle(int length, int width) : length_{length}, width_{width} {
  std::cout << "Custom Rectangle created (" << length << 'x' << width << ")."
            << std::endl;
}
Rectangle::Rectangle() {
  std::cout << "Default Rectangle created (" << length_ << 'x' << width_ << ")."
            << std::endl;
}

int Rectangle::calculate_area() const { return length_ * width_; }

int Rectangle::calculate_perimeter() const { return 2 * (length_ + width_); }
