#include <bits/stdc++.h>
using namespace std;
const int N = 1e4 + 5, P = 998244353;
int a[N], pw[N], fac[N], invfac[N];
int qpow(int x, int y) {
  int res = 1;
  for (; y; y >>= 1) {
    if (y & 1) res = 1ll * res * x % P;
    x = 1ll * x * x % P;
  }
  return res;
}
struct node {
  int a, w, id;
  bool operator < (const node& rhs) const {
    if (1.0 * a / w != 1.0 * rhs.a / rhs.w)
      return 1.0 * a / w > 1.0 * rhs.a / rhs.w;
    else if (a != rhs.a) return a > rhs.a;
    else return id < rhs.id;
  }
};
int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  ios::sync_with_stdio(0); cin.tie(0);
  pw[0] = fac[0] = invfac[0] = 1;
  for (int i = 1; i < N; i++) {
    pw[i] = (pw[i - 1] << 1) % P;
    fac[i] = 1ll * fac[i - 1] * i % P;
    invfac[i] = 1ll * invfac[i - 1] * qpow(i, P - 2) % P;
  }
  int c, T; cin >> c >> T;
  while (T--) {
    int n, m; cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> a[i];
    int ans = 0;
    if (c <= 5) {
      ans = (1 << n);
      for (int i = 0; i < (1 << n); i++) {
        vector<node> t(n + 1);
        for (int j = 1; j <= n; j++)
          t[j] = {a[j], (i >> j - 1 & 1) + 1, j};
        sort(t.begin() + 1, t.end());
        int ed = 0, cm = m, lo = 0;
        for (int j = 1; j <= n; j++) {
          if (t[j].w == 1) lo = j;
          if (cm >= t[j].w) cm -= t[j].w;
          else ed = j;
          if (ed > 0) break;
        }
        if (!ed || !cm) continue;
        int ro = 0;
        for (int j = ed + 1; j <= n; j++) {
          if (t[j].w == 1) {
            ro = j;
            break;
          }
        }
        if (lo && t[lo].a + t[ro].a < t[ed].a) ans--;
      }
      cout << ans << '\n';
      continue;
    }
    if (c == 16) {
      cout << pw[n] << '\n';
      continue;
    }
    if (c == 17) {
      sort(a + 1, a + n + 1);
      ans = pw[n];
      if (a[1] * 2 > a[2] && a[1] < a[2]) ans = (ans + P - 1) % P;
      cout << ans << '\n';
      continue;
    }
    if (m == 2) {
      sort(a + 1, a + n + 1);
      ans = pw[n];
      for (int i = n - 1; i > 1; i--) {
        int p = 0, l = 1, r = i - 1;
        while (l <= r) {
          int mid = (l + r) >> 1;
          if (a[mid] < a[n] - a[i]) p = mid, l = mid + 1;
          else r = mid - 1;
        }
        ans += P - pw[p];
        ans = (ans + P + 1) % P;
      }
      cout << ans << '\n';
      continue;
    }
    if ((10 <= c && c <= 12) || (19 <= c && c <= 20)) {
      ans = pw[n];
      for (int i = 1; i <= n; i++) a[i] = -a[i];
      sort(a + 1, a + n + 1);
      for (int i = 1 + m % 2; i <= min(n - 1, m); i += 2) {
        int p = lower_bound(a + 1, a + n + 1, a[i]) - a;
        int q = upper_bound(a + 1, a + n + 1, a[i]) - a - 1;
        int len = q - p + 1, l = i - p + 1;
        ans -= 1ll * fac[n] * invfac[i] % P * invfac[n - i] % P;
        ans += 1ll * fac[len] * invfac[l] % P * invfac[len - l] % P;
        ans = (ans + P) % P;
      }
      cout << ans << '\n';
      continue;
    }
    for (int i = 1; i <= n; i++) a[i] = 0;
  }
  return 0;
}