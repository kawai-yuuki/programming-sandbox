#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  int N, M;
  cin >> N >> M;

  vector<int> A(N);
  for (int i = 0; i < N; ++i) {
    cin >> A.at(i);
    // cout << A.at(i);
  }

  vector<vector<int>> change_log(M, vector<int>(2));

  for (int i = 0; i < M; ++i) {
    cin >> change_log.at(i).at(0);
    cin >> change_log.at(i).at(1);
    // cout << change_log.at(i).at(0) << endl;
    // cout << change_log.at(i).at(1) << endl;
  }

  for (int i = 0; i < M; ++i) {
    for (int j = 0; j < N; ++j) {
      if (A.at(j) == change_log.at(i).at(0)) {
        A.at(j) = change_log.at(i).at(1);
      }
    }
  }

  if (A.size() != 1) {
    sort(A.begin(), A.end());
  }

  for (int i = 0; i < N; ++i) {
    cout << A.at(i) << " ";
  }
  cout << endl;
}