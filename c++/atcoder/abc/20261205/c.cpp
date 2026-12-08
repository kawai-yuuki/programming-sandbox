#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main() {
  int N;
  cin >> N;
  vector<vector<int>> A(N, vector<int>(N));
  vector<vector<bool>> B(N, vector<bool>(N, true));

  for (int i = 0; i < N; ++i) {
    for (int j = 0; j < N; ++j) {
      cin >> A[i][j];
    }
  }

  //   for (int i = 0; i < N; ++i) {
  //     for (int j = 0; j < N; ++j) {
  //       cout << A[i][j] << ' ';
  //     }
  //     cout << endl;
  //   }

  //   int x = 0;
  //   int y = 0;
  //   B[y][x] = false;
  //   int counter = 1;

  //   while () {
  //     if (counter % 2 == 1) {
  //       if (B[y - 1][x] == true && B[y - 1][x] < B[y][x]) {
  //       } else if (B[y + 1][x] == true && B[y + 1][x] < B[y][x]) {
  //       } else if (B[y][x - 1] == true && B[y][x - 1] < B[y][x]) {
  //       } else if (B[y][x + 1] == true && B[y][x + 1] < B[y][x]) {
  //       } else {
  //         cout << -1 << endl;
  //         break;
  //       }
  //     } else {
  //     }
  //   }

  vector<vector<int>> dist(N, vector<int>(N, -1));

  queue<pair<int, int>> q;

  dist[0][0] = 1;
  q.push({0, 0});

  int dy[4] = {-1, 1, 0, 0};
  int dx[4] = {0, 0, -1, 1};

  while (!q.empty()) {
    int y = q.front().first;
    int x = q.front().second;
    q.pop();

    for (int dir = 0; dir < 4; ++dir) {
      int ny = y + dy[dir];
      int nx = x + dx[dir];

      if (ny < 0 || ny >= N || nx < 0 || nx >= N) {
        continue;
      }
    }
  }
}