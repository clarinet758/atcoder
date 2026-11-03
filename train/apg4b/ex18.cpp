#include <bits/stdc++.h>
using namespace std;

int main() {
  int N, M;
  cin >> N >> M;
  vector<int> A(M), B(M);
  for (int i = 0; i < M; i++) {
    cin >> A.at(i) >> B.at(i);
  }

  // ここにプログラムを追記
  // (ここで"試合結果の表"の2次元配列を宣言)
  vector<vector<int>> data(N, vector<int>(N, 0));
  for (int i = 0; i < M; i++) {
    data.at(A.at(i) - 1).at(B.at(i) - 1) = 1;
    data.at(B.at(i) - 1).at(A.at(i) - 1) = 2;
  }
  for (int i = 0; i < N; i++) {
    for (int j = 0; j < N; j++) {
      if (data.at(i).at(j) == 0)
        cout << "-";
      else if (data.at(i).at(j) == 1)
        cout << "o";
      else
        cout << "x";
      if (j < N - 1)
        cout << " ";
      else
        puts("");
    }
  }
}
