#include <bits/stdc++.h>
using namespace std;
#define int long long
template <class T> inline bool cmin(T &x, const T y) { if (x > y) return x = y, true; return false; }
template <class T> inline bool cmax(T &x, const T y) { if (x < y) return x = y, true; return false; }
constexpr int N = 1e5 + 9;
int n, m, a[N], b[N];
signed main() {
#ifndef LOCAL
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
#endif
  cin.tie(nullptr)->sync_with_stdio(false);
  cin >> n >> m;
  int id = 1;
  for (int i = 1; i <= n; ++i) {
    cin >> a[i] >> b[i];
    if (a[id] + b[id] > a[i] + b[i]) id = i;
    if (a[id] + b[id] == a[i] + b[i] && a[id] < a[i]) id = i;
  }
  swap(a[n], a[id]);
  sort(a + 1, a + n);
  int ans = 0;
  for (int i = 0, s = 0; i < n; ++i) {
    s += a[i];
    int t = i + (m - s) / (a[n] + b[id]) * 2;
    int rem = (m - s) % (a[n] + b[id]);
    if (rem >= a[n]) ++t;
    cmax(ans, t);
  }
  cout << ans;
}