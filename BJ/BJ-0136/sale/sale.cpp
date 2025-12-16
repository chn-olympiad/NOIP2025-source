#include <bits/stdc++.h>
using namespace std;
const int N = 1e4 + 5;
const int mod = 998244353;
const int i2 = (mod + 1) / 2;
int add(int x, int y) {
  return x + y < mod ? (x + y) : (x + y - mod);
}
void uadd(int &x, int y) {
  x += y;
  if (x >= mod) x -= mod;
}
int sub(int x, int y) {
  return x >= y ? (x - y) : (x - y + mod);
}
int m1(int x) {
  return (x == 0 ? mod : x) - 1;
}
int qpow(int x, int y = mod - 2) {
  int res = 1;
  while (y) {
    if (y & 1) res = 1ll * res * x % mod;
    x = 1ll * x * x % mod, y >>= 1;
  }
  return res;
}
int pw2[N], fac[N], invf[N];
int C(int n, int m) {
  return n < m || m < 0 ? 0 : 1ll * fac[n] * invf[m] % mod * invf[n - m] % mod;
}
int n, m, a[N], s[N];
void solve() {
  cin >> n >> m;
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
  }
  sort(a + 1, a + n + 1, greater<int>());
  if (m == 1) {
    cout << pw2[n] << '\n';
    return ;
  }
  int res = 0;
  for (int i = 1; i <= n; ++i) {
    int l = 1, kr = n;
    while (l <= n && a[l] > a[i] / 2) ++l;
    for (int j = n; j >= i + 1; --j) {
      while (l <= n && a[l] > a[i] - a[j] - 1) ++l;
      if (a[j] == a[i] || 2 * a[j] <= a[i]) continue;
      int q = C((j - i - 1) + i - 1, m - i - 1);
      uadd(res, q);
      int kl = max(j + 1, l);
      if (kl > kr) continue;
      uadd(res, 1ll * pw2[n] * sub(s[kr], s[kl - 1]) % mod * q % mod);
    }
  }
  cout << sub(pw2[n], res) << '\n';
}
signed main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  ios :: sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  pw2[0] = 1;
  for (int i = 1; i < N; ++i) {
    pw2[i] = add(pw2[i - 1], pw2[i - 1]);
  }
  fac[0] = 1;
  for (int i = 1; i < N; ++i) {
    fac[i] = 1ll * fac[i - 1] * i % mod;
  }
  invf[N - 1] = qpow(fac[N - 1]);
  for (int i = N - 2; i >= 0; --i) {
    invf[i] = 1ll * invf[i + 1] * (i + 1) % mod;
  }
  s[0] = 1;
  int now = 1;
  for (int i = 1; i < N; ++i) {
    now = 1ll * now * i2 % mod;
    s[i] = add(s[i - 1], now);
  }
  int cid, T;
  cin >> cid >> T;
  while (T--) {
    solve();
  }
  return 0;
}