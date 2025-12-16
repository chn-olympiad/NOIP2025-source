#include <bits/stdc++.h>
#define eb emplace_back
#define sz(x) int((x).size())
#define all(x) (x).begin(), (x).end()

using LL = long long;
using namespace std;


namespace FloatingMoon {
  const int N = 1e4 + 10, P = 998244353;
  int a[N], fac[N], ifac[N], pw[N];
  int c, T;
  inline void inc(int &x, int y) {
    ((x += y) && (x >= P)) && (x -= P);
  }
  inline void dec(int &x, int y) {
    ((x -= y) < 0) && (x += P);
  }
  int binom(int x, int y) {
    if (x < 0 || y < 0 || x < y) {
      return 0;
    }
    return 1LL * fac[x] * ifac[y] % P * ifac[x - y] % P;
  }
  int qpow(int x, int y = P - 2) {
    int ans = 1;
    for (; y; y >>= 1, x = 1LL * x * x % P) {
      if (y & 1) {
        ans = 1LL * ans * x % P;
      }
    }
    return ans;
  }
  void solve() {
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
      cin >> a[i];
    }
    sort(a + 1, a + n + 1, greater<int>());
    int ans = 0;
    for (int i = 1; i <= n; i++) {
      int now = 0, rear = 1;
      int k = i;
      for (int p = k; p >= 1; p--) {
        if (a[p] == a[i] || 2 * a[i] <= a[p]) {
          continue;
        }
        while (n - now > i && a[n - now] + a[i] < a[p]) {
          inc(rear, pw[now++]);
        }
        inc(ans, 1LL * rear * binom(i - 2, i + p - m - 1) % P);
      }
    }
    cout << (pw[n] - ans + P) % P << '\n';
  }
  void main() {
    cin >> c >> T;
    auto init = [&](int n = 1e4) {
      fac[0] = ifac[0] = ifac[1] = 1;
      for (int i = 2; i <= n; i++) {
        ifac[i] = 1LL * (P - P / i) * ifac[P % i] % P;
      }
      for (int i = 1; i <= n; i++) {
        fac[i] = 1LL * fac[i - 1] * i % P;
        ifac[i] = 1LL * ifac[i - 1] * ifac[i] % P;
      }
      pw[0] = 1;
      for (int i = 1; i <= n; i++) {
        pw[i] = 2LL * pw[i - 1] % P;
      }
    };
    init();
    while (T--) {
      solve();
    }
  }
}

int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  FloatingMoon::main();
  return 0;
}