#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
  int N, K;
  cin >> N >> K;

  string S;
  cin >> S;

  //   cout << N << K << endl;
  //   cout << S << endl;

  string S_trace;
  for (int i = 0; i < N; ++i) {
    S_trace.push_back('.');
  }
  //   cout << S_trace << endl;

  int counter = 0;
  for (int i = 0; i < N; ++i) {
    if (S.at(i) == 'o' && S_trace.at(i) == '.') {
      for (int j = i; j < N && S.at(j) == 'o'; j += K) {
        S_trace.at(j) = 'o';
      }
      ++counter;
    }
  }

  cout << counter << endl;
}