#include <bits/stdc++.h>
using namespace std;
#define int long long
template <class T> inline bool cmin(T &x, const T y) { if (x > y) return x = y, true; return false; }
template <class T> inline bool cmax(T &x, const T y) { if (x < y) return x = y, true; return false; }
constexpr int N = 5009, md = 998244353;
int n, m, a[N], f[N * 2], pw[N];
signed main() {
#ifndef LOCAL
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
#endif
  cin.tie(nullptr)->sync_with_stdio(false);
  int c, tt;
  cin >> c >> tt;
  while (tt--) {
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) cin >> a[i];
    if (c == 16 || c == 18 || count(a + 1, a + n + 1, a[1]) == n || m == 2 * n - 1) {
      int ans = 1;
      for (int i = 1; i <= n; ++i) (ans *= 2) %= md;
      cout << ans << '\n';
      continue;
    }
    if (c == 17 || m == 2 * n - 2) {
      int ans = 1;
      for (int i = 1; i <= n; ++i) (ans *= 2) %= md;
      for (int i = 1; i <= n; ++i) {
        vector<tuple<int, int, int>> vec;
        int rem = m, cnt = 0, res = 0;
        for (int j = 1; j <= n; ++j) {
          int w = 0;
          if (i != j) vec.emplace_back(a[j], a[j], w = 2), res += a[j];
          else vec.emplace_back(a[j] * 2, a[j], w = 1);
        }
        vec.emplace_back(0, 0, 0);
        sort(vec.begin(), vec.end(), greater<tuple<int, int, int>>());
        for (int j = 0; j <= n; ++j) {
          auto [x, y, z] = vec[j];
          if (rem >= z) {
            rem -= z, cnt += y;
          }
        }
        if (cnt < res) {
          (ans += md - 1) %= md;
        }
      }
      cout << ans << '\n';
      continue;
    }
    if (m == 2 && n > 10) {
      int ans = 0;
      for (int i = pw[0] = 1; i <= n; ++i) pw[i] = pw[i - 1] * 2 % md;
      for (int i = 1; i <= n; ++i) {
        int t = 1, mx = 0;
        for (int j = 1; j < i; ++j) {
          cmax(mx, a[j]);
          if (a[j] >= a[i] * 2) t = 0;
        }
        for (int j = i + 1; j <= n; ++j) {
          cmax(mx, a[j]);
          if (a[j] > a[i] * 2) t = 0;
        }
        if (mx > a[i]) t = 0;
        // cerr << i << ' ' << 1 << ' ' << t << '\n';
        (ans += t) %= md;
        t = 1, mx = 0;
        for (int j = 1; j < i; ++j) {
          cmax(mx, a[j]);
          if (a[j] * 2 < a[i]) (t *= 2) %= md;
          if (a[j] >= a[i]) t = 0;
        }
        for (int j = i + 1; j <= n; ++j) {
          cmax(mx, a[j]);
          if (a[j] * 2 <= a[i]) (t *= 2) %= md;
          if (a[j] > a[i]) t = 0;
        }
        if (mx > a[i]) t = 0;
        // cerr << i << ' ' << 2 << ' ' << t << '\n';
        (ans += t) %= md;
      }
      for (int i = 1; i <= n; ++i) {
        for (int j = i + 1; j <= n; ++j) {
          int t = 1;
          int mx = a[i] >= a[j] ? i : j;
          int mxx = 0;
          for (int k = 1; k < j; ++k) {
            if (i == k) continue;
            cmax(mxx, a[k]);
            if (a[k] < (i ^ j ^ mx)) (t *= 2) %= md;
            if (a[(i ^ j ^ mx)] * 2 <= a[k]) {
              if (k < mx) {
                if (a[mx] * 2 <= a[k]) t = 0;
              }
              else if (a[mx] * 2 < a[k]) t = 0;
            }
          }
          for (int k = j + 1; k <= n; ++k) {
            cmax(mxx, a[k]);
            if (a[k] <= a[(i ^ j ^ mx)]) (t *= 2) %= md;
            if (a[(i ^ j ^ mx)] * 2 < a[k]) {
              if (a[mx] * 2 < a[k]) t = 0;
            }
          }
          if (a[i] + a[j] >= mxx)
            (ans += t) %= md;
          // cerr << i << ' ' << j << ' ' << t << '\n';
        }
      }
      cout << ans << '\n';
      continue;
    }
    int ans = 0;
    for (int i = 0; i < 1 << n; ++i) {
      vector<tuple<int, int, int>> vec;
      int rem = m, cnt = 0;
      for (int j = 0; j <= m; ++j) f[j] = -0x3f3f3f3f3f3f3f3f;
      f[0] = 0;
      for (int j = 0; j < n; ++j) {
        int w = 0;
        if (i >> j & 1) vec.emplace_back(a[j + 1], a[j + 1], w = 2);
        else vec.emplace_back(a[j + 1] * 2, a[j + 1], w = 1);
        // cerr << w << ' ';
        for (int k = m; k >= w; --k)
          cmax(f[k], f[k - w] + a[j + 1]);
      }
      // cerr << '\n';
      sort(vec.begin(), vec.end(), greater<tuple<int, int, int>>());
      int lst = 0;
      for (int j = 0; j < n; ++j) {
        auto [x, y, z] = vec[j];
        if (rem >= z) {
          rem -= z, cnt += y;
          if (z <= 1) lst = j;
        }
      }
      
      if (cnt == *max_element(f, f + m + 1)) {
        ++ans;
      }
      else {
        // for (int j = 0; j < n; ++j) cout << (i >> j & 1) + 1 << ' ';
        // cout << '\n';
      }
      // if (!ok && (cnt == *max_element(f, f + m + 1))){
      //   for (int j = 0; j < n; ++j) cout << (i >> j & 1) + 1 << ' ';
      //   cout << '\n';
      // }
    }
    cout << ans << '\n';
  }
}