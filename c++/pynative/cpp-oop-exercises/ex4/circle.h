#ifndef CIRCLE_H_
#define CIRCLE_H_

class Circle {
 public:
  explicit Circle(const double radius);
  double get_area() const;

 private:
  double pi = 3.14159;
  double radius_;
};

#endif  // CIRCLE_H_