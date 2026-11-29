#include "Rectangle.h"

Rectangle::Rectangle(int length, int width) : length_{length}, width_{width} {}

int Rectangle::calculate_area() const { return length_ * width_; }

int Rectangle::calculate_perimeter() const { return 2 * (length_ + width_); }
