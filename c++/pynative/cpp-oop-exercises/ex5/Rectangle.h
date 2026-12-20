#ifndef RECTANGLE_H_
#define RECTANGLE_H_

class Rectangle {
 public:
  Rectangle();
  Rectangle(int length, int width);
  int calculate_area() const;
  int calculate_perimeter() const;

 private:
  int length_ = 1;
  int width_ = 1;
};

#endif  // RECTANGLE_H_