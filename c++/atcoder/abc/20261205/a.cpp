#include <iostream>

int main() {
  float inch = 2.54;

  int A, B;
  std::cin >> A >> B;

  if (A * inch > B) {
    std::cout << 'A' << std::endl;
  } else {
    std::cout << 'B' << std::endl;
  }
}