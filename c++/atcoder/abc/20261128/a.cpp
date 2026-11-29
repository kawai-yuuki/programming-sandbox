#include <iostream>
#include <string>

using namespace std;

int main() {
  int N;
  cin >> N;

  string S;

  cin >> S;

  for (int i = 0; i < N; ++i) {
    if (S.at(i) == 'A') {
      cout << "Alpha ";
    } else if (S.at(i) == 'B') {
      cout << "Bravo ";
    } else if (S.at(i) == 'C') {
      cout << "Charlie ";
    }
  }
  cout << endl;
}