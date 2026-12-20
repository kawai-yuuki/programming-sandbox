#include <iostream>
#include <string>

int main() {
  std::string S, output;
  std::cin >> S;
  bool flag = false;

  for (int i = 0; i < S.size(); ++i) {
    for (int j = 0; j < output.size(); ++j) {
      if (output[j] == S[i]) {
        flag = true;
      }
    }
    if (flag == false) {
      output.push_back(S[i]);
    }
    flag = false;
  }

  std::cout << output << std::endl;
}