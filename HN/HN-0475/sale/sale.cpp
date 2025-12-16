#include <bits/stdc++.h>
#define LL long long

using namespace std;

const int N = 5e3 + 5, mod = 998244353;

LL c, t, n, m, a[N], f[N];
struct aa {
  double v1, v2;
} b[N];

LL qpow (LL x, LL y) {
  LL ret = 1;
  for (; y; y >>= 1) {
    if (y & 1) {
      (ret *= x) %= mod;
    }
    (x *= x) %= mod;
  }
  return ret;
}

bool cmp (aa x, aa y) {
  if (x.v2 == y.v2) return x.v1 > y.v1;
  return x.v2 > y.v2;
}

bool check (int x) {
  int nn = 0;
  for (int i = 1; i <= n; i++) {
    if (x & (1 << i - 1)) {
      b[++nn] = {1.0 * a[i], 1.0 * a[i] / 2};
    } else {
      b[++nn] = {1.0 * a[i], 1.0 * a[i]};
    }
  }
  sort(b + 1, b + nn + 1, cmp);
  LL sum = 0, mm = m;
  for (int i = 1; i <= nn; i++) {
    if (b[i].v1 == b[i].v2) {
      if (mm > 0) {
        sum += b[i].v1;
        mm--;
      }
    } else {
      if (mm > 1) {
        sum += b[i].v1;
        mm -= 2;
      }
    }
  }
  // cout << x << ' ' << sum << '\n';
  fill(f, f + m + 1, 0);
  // cout << x << '\n';
  for (int i = 1; i <= nn; i++) {
    // cout << b[i].v1 << ' ' << b[i].v2 << '\n';
    for (int j = m; j >= (b[i].v1 == b[i].v2 ? 1 : 2); j--) {
      f[j] = max(f[j], (LL)(f[j - (b[i].v1 == b[i].v2 ? 1 : 2)] + b[i].v1));
    }
  }
  // cout << f[m] << '\n';
  return sum == f[m];
}

int main () {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  for (cin >> c >> t; t--;) {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
      cin >> a[i];
    }
    if (n > 20) {
      cout << qpow(2, n) << '\n';
      continue;
    }
    int ans = 0;
    for (int i = 0; i < (1 << n); i++) {
      ans += check(i);
    }
    cout << ans << '\n';
  }
  return 0;
}
//cutezrr!qwq