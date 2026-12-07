#include <bits/stdc++.h>
using namespace std;

int main() {
  int N, a;
  cin >> N;
  map<int, int> m;
  pair<int, int> p = {0, 0};

  for (int i = 0; i < N; i++) {
    cin >> a;
    m[a]++;
    if (m[a] > p.second) p = {a, m[a]};
  }
  cout << p.first << " " << p.second << endl;
}