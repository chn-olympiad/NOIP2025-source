#include <bits/stdc++.h>

using namespace std;

const int kMaxN = 8005;

int t, n, m, v[kMaxN], a, o[kMaxN], k, p[kMaxN];
bool b[kMaxN];
vector<int> e[kMaxN];

void T(int x) {
  p[x] = ++k;
  o[p[x]] = 1;
  for (int i : e[x]) {
    T(i);
    o[p[x]] += o[p[i]];
  }
}

void S(int s) {
  if (s > n) {
    int r = 0;
    for (int i = 1; i <= n; i++) {
      for (int j = i; j <= i + o[i] - 1; j++) {
        b[v[j]] = 1;
      }
      int x = 0;
      for (; b[x]; x++);
      r += x;
      for (int j = i; j <= i + o[i] - 1; j++) {
        b[v[j]] = 0;
      }
    }
    a = max(a, r);
    return ;
  }
  for (int i = 0; i < n; i++) {
    v[s] = i;
    S(s + 1);
  }
}

void C1(int x) {
  o[x] = 1;
  for (int i : e[x]) {
    C1(i);
    o[x] += o[i];
  }
}

void C2(int x) {
  a += o[x];
  int p = 0;
  for (int i : e[x]) {
    if (o[i] > o[p]) {
      p = i;
    }
  }
  if (p) {
    C2(p);
  }
}

int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  for (cin >> t; t--;) {
    cin >> n >> m;
    k = 0;
    fill(e + 1, e + n + 1, e[0]);
    for (int i = 2, p; i <= n; i++) {
      cin >> p;
      e[p].push_back(i);
    }
    if (n <= 7) {
      T(1);
      a = 0;
      S(1);
      cout << a << "\n";
    } else {
      C1(1);
      a = 0;
      C2(1);
      cout << a << "\n";
    }
  }
  return 0;
}