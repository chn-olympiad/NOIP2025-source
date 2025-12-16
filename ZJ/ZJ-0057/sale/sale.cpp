#include <bits/stdc++.h>
using namespace std;
constexpr int N = 5e3 + 5;
constexpr int P = 998244353;
constexpr int inf = 2e9;
using ll = long long;

int c, T, n, m, a[N], fac[N << 1], inv[N << 1], b[N], pw2[N];

inline int geta(int l, int r) {
  if (l > r) return 0;
  return upper_bound(a + 1, a + n + 1, r) - lower_bound(a + 1, a + n + 1, l);
}

inline int getb(int l, int r) {
  if (l > r) return 0;

  return upper_bound(b + 1, b + n + 1, r) - lower_bound(b + 1, b + n + 1, l);
}

ll qpow(ll x, ll y, ll k = 1) {
  for (; y; y >>= 1, x = x * x % P) if (y & 1) k = k * x % P;
  return k;
}

inline int binom(int x, int y) {
  return 1ll * fac[x] * inv[y] % P * inv[x - y] % P;
}

void solve() {
  cin >> n >> m;
  pw2[0] = 1, fac[0] = 1;
  bool flag = false;
  for (int i = 1; i <= n; ++i) {
    fac[i] = 1ll * fac[i - 1] * i % P;
    pw2[i] = pw2[i - 1] * 2ll % P;
    cin >> a[i];
    flag |= (a[i] != a[1]);
  }
  if (m == 2 * n - 1 || m == 1 || !flag) {
    cout << pw2[n] << '\n';
    return;
  }
  inv[n] = qpow(fac[n], P - 2);
  for (int i = n; i >= 1; --i) {
    inv[i - 1] = 1ll * inv[i] * i % P;
  }
  sort(a + 1, a + n + 1);
  for (int i = 1; i <= n; ++i) {
    b[i] = a[i] * 2;
  }
  ll ans = 0;
  for (int i = 1; i <= n; ++i) {
    if (a[i] == a[i + 1]) continue;
    // ll sum = 0;
    for (int j = 1; j <= n; ++j) {
      if (a[j] == a[j - 1]) continue;
      if (a[i] * 2 <= a[j]) continue;
      if (a[j] <= a[i]) continue;
      // int I = geta(a[i], a[i]);
      // int J = geta(a[j], a[j]);


      int A = geta(a[i] * 2, inf);
      int B = geta(a[j] + 1, a[i] * 2 - 1);
      int C = geta(a[i], a[j]) - 2;
      int D = getb(0, a[j]);

      // int E = geta(0, a[j] - a[i] - 1);

      if (A + B + C + D + 2 != n) {
        continue;
      }

      // if (a[i] != a[i + 1]) {
        // C -= (upper_bound(a + 1, a + n + 1, a[i]) - (a + i) - 1);
        // C -= ((a + j) - lower_bound(a + 1, a + n + 1, a[j]));
        // m -= (a + j - lower_bound(a + 1, a + n + 1, a[j]));
        // A += 
      // }
      // if ()

      if (m - 2 < A + B) continue;
      int lst = m - 2 - B - A;
      int cnt = A + C;
      if (lst > cnt) continue;
      ans = (ans + 1ll * binom(cnt, lst) * pw2[D]) % P;
      // cout << A << ' ' << B << ' ' << C << ' ' << D << '\n';
      // cout << ans << '\n';
      // cout << i << ' ' << j << '\n';


    }
  }
  cout << ((pw2[n] - ans) % P + P) % P << '\n';
}

int main() {
  assert(freopen("sale.in", "r", stdin));
  assert(freopen("sale.out", "w", stdout));
  cin.tie(nullptr)->sync_with_stdio(false);
  cin >> c >> T;
  while (T--) {
    solve();
  }
  return 0;
}