#ifndef CAR_H_
#define CAR_H_

#include <string>

class Car {
 public:
  Car(int year, const std::string& make, const std::string& model);

  int year;
  std::string make;
  std::string model;

  void start_engine() const;
};

#endif  // CAR_H_