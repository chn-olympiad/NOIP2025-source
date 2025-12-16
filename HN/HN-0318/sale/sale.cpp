#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int MAXN = 5005, Mod = 998244353;

ll ans, fac[MAXN] = {1, 1}, inv[MAXN] = {0, 1}, facinv[MAXN] = {1, 1};
int subtask, T, n, m, a[MAXN], p[MAXN] = {1, 2};

int C(int n, int m) {
  if (n < m || m < 0) return 0;
  return fac[n] * facinv[m] % Mod * facinv[n - m] % Mod;
}

void Solve() {
  cin >> n >> m, ans = p[n];
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
  }
  sort(a + 1, a + n + 1, greater<int>());
  for (int i = 1; i <= n; i++) {
    for (int x = i + 1, y = n; x <= n && a[x] * 2 > a[i]; x++) { // x 为在 a[i] 前的最后一个
      for (; a[x] + a[y] < a[i]; y--);
      int ooo = C(x - 2, m - 2 - (i - 1));
      //if (ooo != f[i - 1][x - i - 1]) cout << "ppp";
      if (a[x] + a[n] < a[i]) (ans -= (p[n - y] - 1ll) * ooo) %= Mod;
      if (a[x] < a[i]) ans -= ooo;
      if (ans < Mod) ans += Mod;
    }
  }
  cout << (ans + Mod) % Mod << '\n';
}

int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  for (int i = 2; i < MAXN; i++) {
    p[i] = p[i - 1] * 2 % Mod;
    fac[i] = fac[i - 1] * i % Mod;
    inv[i] = (Mod - Mod / i) * inv[Mod % i] % Mod;
    facinv[i] = facinv[i - 1] * inv[i] % Mod;
  }
  for (cin >> subtask >> T; T--; ) {
    Solve();
  }
  return 0;
}

/*
g++ sale.cpp -o sale -std=c++14 -O2 -Wall -Wextra && ./sale < sale2.in > sale.out
*/