#ifndef RECTANGLE_H_
#define RECTANGLE_H_

class Rectangle {
 public:
  Rectangle(int length, int width);
  int calculate_area() const;
  int calculate_perimeter() const;

 private:
  int length_;
  int width_;
};

#endif  // RECTANGLE_H_