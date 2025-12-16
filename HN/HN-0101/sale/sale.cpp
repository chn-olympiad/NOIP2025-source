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
    for (int i = 1; i <= n; i++) {
      cin >> a[i];
    }
    sort(a + 1, a + n + 1, greater<int>());
    for (int i = 1; i <= n; i++) {
      for (int j = i + 1; j <= n && a[i] < 2 * a[j]; j++) {
        int c = n - (upper_bound(a + j + 1, a + n + 1, a[i] - a[j], greater<int>()) - a) + 1, e = (upper_bound(a + 1, a + i, a[j] * 2, greater<int>()) - a) - 1;
        for (int d = 0; d * 2 <= m; d++) {
          int o = m - d * 2;
          if (o - i + d > 0) {
            res = (res + 1ll * C[e][d] * C[j - i - 1][o - 1 - i + d] % P * pw[c]) % P;
          }
        }
      }
    }
    cout << (pw[n] - res + P) % P << '\n';
  }
  return 0;
}
/*
g++ sale.cpp -o sale -std=c++14 -O2 -Wall -Wextra -fsanitize=undefined,address && ./sale
*/