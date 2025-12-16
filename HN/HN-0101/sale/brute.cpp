#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int N = 5e3 + 5, P = 998244353;

int t, n, m, a[N], res, C[N][N], pw[N];

int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  cin.tie(0)->ios::sync_with_stdio(0);
  for (int i = pw[0] = 1; i < N; i++) {
    pw[i] = pw[i - 1] * 2 % P;
  }
  for (int i = 0; i < N; i++) {
    C[i][0] = 1;
    for (int j = 1; j <= i; j++) {
      C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % P;
    }
  }
  for (cin >> t >> t; t--; res = 0) {
    cin >> n >> m;
    for (int i = 0; i < n; i++) {
      cin >> a[i];
    }
    sort(a, a + n, greater<int>());
    for (int i = 1; i < 1 << n; i++) {
      for (int j = 0; j < n; j++) {
        if (i >> j & 1) {
        }
      }
    }
    cout << res << '\n';
  }
  return 0;
}
/*
g++ brute.cpp -o brute -std=c++14 -O2 -Wall -Wextra -fsanitize=undefined,address && ./brute
*/