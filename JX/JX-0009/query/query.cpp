#include <bits/stdc++.h>
using namespace std;
template <class T> inline bool cmin(T &x, const T y) { if (x > y) return x = y, true; return false; }
template <class T> inline bool cmax(T &x, const T y) { if (x < y) return x = y, true; return false; }
constexpr int N = 5e4 + 9;
using u64 = unsigned long long;
int n, q, a[N], u[N << 1], tg;
long long s[N], sgt[N << 1];
void update(int l, int r, long long x) {
  for (l += n - 1, r += n; l < r; l >>= 1, r >>= 1) {
    if (l & 1) u[l] != tg && (u[l] = tg, sgt[l] = x), cmax(sgt[l++], x);
    if (r & 1) u[r - 1] != tg && (u[r - 1] = tg, sgt[r - 1] = x), cmax(sgt[--r], x);
  }
}
u64 query() {
  u64 r = 0;
  for (int i = 0; i < n; ++i) {
    long long t = -1e12;
    for (int x = i + n; x; x >>= 1) u[x] == tg && (cmax(t, sgt[x]));
    r ^= (u64) (i + 1) * t;
  }
  return r;
}
pair<int, int> qry[N];
long long Bns[N][35];
signed main() {
#ifndef LOCAL
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
#endif
  cin.tie(nullptr)->sync_with_stdio(false);
  cin >> n;
  for (int i = 1; i <= n; ++i) cin >> a[i], s[i] = s[i - 1] + a[i];
  cin >> q;
  bool B = true;
  for (int i = 1; i <= q; ++i) {
    cin >> qry[i].first >> qry[i].second;
    B &= qry[i].second <= 32;
  }
  if (B) {
    for (int i = 1; i <= n; ++i)
      for (int j = 1; j <= 32; ++j) Bns[i][j] = -1e12;
    for (int i = 1; i <= n; ++i) {
      for (int j = 1; j <= 32 && i + j - 1 <= n; ++j) {
        for (int k = i; k <= i + j - 1; ++k)
          cmax(Bns[k][j], s[i + j - 1] - s[i - 1]);
      }
    }
    for (int i = 1; i <= q; ++i) {
      u64 res = 0;
      for (int j = 1; j <= n; ++j) {
        long long t = -1e12;
        for (int k = qry[i].first; k <= qry[i].second; ++k)
          cmax(t, Bns[j][k]);
        res ^= (u64) t * j;
      }
      cout << res << '\n';
    }
    return 0;
  }
  for (int i = 1; i <= q; ++i) {
    auto [l, r] = qry[i];
    ++tg;
    for (int j = 1; j <= n; ++j) {
      for (int k = j + l - 1; k <= j + r - 1 && k <= n; ++k) {
        update(j, k, s[k] - s[j - 1]);
      }
    }
    cout << query() << '\n';
  }
  return 0;
}