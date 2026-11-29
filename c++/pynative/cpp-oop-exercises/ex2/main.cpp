#include <iostream>
#include <string>

#include "Car.h"

int main() {
  std::string make = "Toyota";
  std::string model = "Corolla";
  int year = 2020;
  //  インスタンスの生成
  Car car{year, make, model};

  std::cout << car.make << car.model << car.year << std::endl;
  car.start_engine();
}