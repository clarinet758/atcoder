#include <bits/stdc++.h>
using namespace std;

int main() {
  int N;
  vector<pair<int, int>> v;
  cin >> N;
  for (int i = 0; i < N; i++) {
    pair<int, int> p;
    cin >> p.second >> p.first;
    v.push_back(p);
  }
  sort(v.begin(), v.end());
  for (int i = 0; i < N; i++) {
    cout << v.at(i).second << " " << v.at(i).first << endl;
  }
}