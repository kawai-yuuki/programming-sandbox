#include "circle.h"

Circle::Circle(const double radius) : radius_{radius} {}

double Circle::get_area() const { return pi * radius_ * radius_; }
