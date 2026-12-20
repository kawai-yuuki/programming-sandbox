#include <iostream>
#include <string>

int main() {
  std::string S, T, U;
  std::cin >> S >> T >> U;
  //   std::cout << S << T << U << std::endl;

  if ((U[0] == S[0] || U[0] == S[1]) && (U[1] == T[0] || U[1] == T[1])) {
    std::cout << "Yes" << std::endl;
  } else {
    std::cout << "No" << std::endl;
  }
}