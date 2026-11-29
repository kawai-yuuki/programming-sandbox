#include <iostream>

class Rectangle {
 private:
  int length;
  int width;

 public:
  Rectangle(int length, int width);
  int calculate_area() const;
  int calculate_perimeter() const;
};

Rectangle::Rectangle(int length, int width) : length{length}, width{width} {}

int Rectangle::calculate_area() const { return length * width; }

int Rectangle::calculate_perimeter() const { return 2 * (length + width); }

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