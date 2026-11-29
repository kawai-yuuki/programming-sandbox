#include "Car.h"

#include <iostream>

//  コンストラクタ
Car::Car(int year, const std::string& make, const std::string& model)
    : year{year}, make{make}, model{model} {}

void Car::start_engine() const {
  std::cout << year << " " << make << " " << model << " "
            << "engine started!" << std::endl;
}