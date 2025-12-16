#include <bits/stdc++.h>

using namespace std;

const int kMaxN = 5005, ko = 998244353;

int c, t, n, m, a[kMaxN], o[kMaxN], p[kMaxN];
long long f[kMaxN * 2], r, g[kMaxN][kMaxN], q[kMaxN];
array<int, 3> x[kMaxN];

void S(int s) {
  if (s > n) {
    for (int i = 1; i <= n; i++) {
      x[i] = {2 * a[i] / o[i], a[i], o[i]};
    }
    sort(x + 1, x + n + 1, greater<array<int, 3>>{});
    long long s = 0;
    for (int i = 1, _m = m; i <= n; i++) {
      if (x[i][2] <= _m) {
        _m -= x[i][2], s += x[i][1];
      }
    }
    fill(f, f + m + 1, 0);
    for (int i = 1; i <= n; i++) {
      for (int j = m; j >= o[i]; j--) {
        f[j] = max(f[j], f[j - o[i]] + a[i]);
      }
    }
    if (s == f[m]) {
      r++;
    }
    return ;
  }
  o[s] = 1;
  S(s + 1);
  o[s] = 2;
  S(s + 1);
}

int Q(int x, int y) {
  int a = 1;
  for (; y; y >>= 1, x = 1LL * x * x % ko) {
    (y & 1) && (a = 1LL * a * x % ko);
  }
  return a;
}

int C(int x, int y) {
  return 1LL * q[x] * Q(q[y], ko - 2) % ko * Q(q[x - y], ko - 2) % ko;
}

int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  p[0] = 1;
  for (int i = 1; i < kMaxN; i++) {
    p[i] = p[i - 1] * 2 % ko;
  }
  q[0] = 1;
  for (int i = 1; i < kMaxN; i++) {
    q[i] = 1LL * q[i - 1] * i % ko;
  }
  for (cin >> c >> t; t--;) {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
      cin >> a[i];
    }
    if (n <= 10) {
      r = 0;
      S(1);
      cout << r << "\n";
    } else if (7 <= c && c <= 9 || 14 <= c && c <= 15) {
      sort(a + 1, a + n + 1);
      r = p[n - 1];
      for (int i = 1; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
          if (a[i] + a[j] >= a[n] && (a[i] * 2 != a[n] || a[j] * 2 != a[n])) {
            r = (r + p[i - 1]) % ko;
          }
        }
      }
      for (int i = 1; i <= n; i++) {
        if (a[i] * 2 > a[n]) {
          r = (r + p[i - 1]) % ko;
          break;
        }
      }
      cout << r << "\n";
    } else if (10 <= c && c <= 12 || 19 <= c && c <= 20) {
      sort(a + 1, a + n + 1);
      for (int i = m; i <= n; i++) {
        r = (r + C(n, i)) % ko;
      }
      r = (r + 1) % ko;
      for (int i = 1; i < m - 1; i++) {
        r = (r + C(n, i)) % ko;
      }
      cout << r << "\n";
    } else if (c == 17) {
      sort(a + 1, a + n + 1);
      cout << p[n] - (a[1] * 2 > a[2]);
    } else {
      cout << p[n] << "\n";
    }
  }
  return 0;
}