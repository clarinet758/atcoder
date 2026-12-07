#include <bits/stdc++.h>
using namespace std;

map<string, int> ii;
map<string, vector<int>> vv;

int intk() {
  int res = 0, p;
  string s, t = "+";
  for (;;) {
    cin >> s;
    if (isdigit(s[0]))
      p = stoi(s);
    else
      p = ii[s];
    if (t[0] == '+')
      res += p;
    else
      res -= p;
    cin >> t;
    if (t[0] == ';') return res;
  }
}

void printii() {
  int res = intk();
  cout << res << endl;
}

vector<int> mvv() {
  string s, t;
  vector<int> res;
  for (;;) {
    cin >> s;
    if (s[0] == ']')
      return res;
    else if (s[0] == ',')
      continue;
    else if (isdigit(s[0]))
      res.push_back(stoi(s));
    else
      res.push_back(ii[s]);
  }
}

vector<int> veck() {
  string s, t = "+";
  vector<int> res;
  vector<int> kari;
  for (;;) {
    cin >> s;
    if (s[0] == '[')
      kari = mvv();
    else
      kari = vv[s];
    if (t[0] == '-') {
      for (int i = 0; i < kari.size(); i++) {
        kari.at(i) *= -1;
      }
    }
    for (int i = 0; i < kari.size(); i++) {
      if (kari.size() == res.size())
        res.at(i) += kari.at(i);
      else
        res.push_back(kari.at(i));
    }
    cin >> t;
    if (t[0] == ';') return res;
  }
}

void printvv() {
  vector<int> res = veck();
  cout << "[ ";
  for (int i = 0; i < res.size(); i++) {
    cout << res.at(i) << " ";
  }
  cout << "]" << endl;
}

int main() {
  int n;
  cin >> n;
  string m, o;
  int p, kari;
  for (int i = 0; i < n; i++) {
    cin >> m;
    if (m == "int") {
      cin >> m >> o;
      ii[m] = intk();
    } else if (m == "print_int") {
      printii();
    } else if (m == "vec") {
      cin >> m >> o;
      vv[m] = veck();
    } else {
      printvv();
    }
  }
}
