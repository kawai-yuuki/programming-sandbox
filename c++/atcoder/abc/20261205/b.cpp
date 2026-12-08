#include <iostream>

int main() {
  float A, B;
  std::cin >> A >> B;

  float satisfaction = 0.0;
  int bread_num = 0;

  if (2 * A <= B) {
    std::cout << -1 << std::endl;
    return 0;
  }

  while (bread_num <= 10000) {
    satisfaction += A;
    bread_num += 1;

    if (satisfaction >= B) {
      std::cout << bread_num << std::endl;
      break;
    }

    A /= 2.0;
  }
}