#include <bits/stdc++.h>
using namespace std;
#define int long long
using ull = unsigned long long;
const int N = 5e4 + 10;
int n, a[N], q, pre[N], mx[N][20], lg[N];
ull get(int l, int r) {
  int k = lg[r - l + 1];
  return min(mx[l][k], mx[r - (1ll << k) + 1][k]);
}
signed main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
  cin >> n;
  lg[0] = -1;
  for (int i = 0; i <= 19; ++i) for (int j = 0; j <= n; ++j) mx[j][i] = 1e18;
  for (int i = 1; i <= n; ++i) cin >> a[i], pre[i] = pre[i - 1] + a[i], lg[i] = lg[i >> 1] + 1;
  for (int i = 0; i <= n; ++i) mx[i][0] = pre[i];
  for (int i = 1; i <= 19; ++i) for(int j = 0; j + (1ll << i) - 1 <= n; ++j) mx[j][i] = min(mx[j][i - 1], mx[j + (1ll << (i - 1))][i - 1]);
  cin >> q;
  while (q--) {
    int l, r; cin >> l >> r; ull ans = 0;
    for (int i = 1; i <= n; ++i) {
      int now = -1e18;
      for (int j = i; j <= min(i + r - 1, n); ++j) {
        int L = max(j - r, 0ll), R = min(j - l, i - 1);
        if (L > R) continue;
        int tmp = pre[j] - get(L, R);
        now = max(now, tmp);
      }
      // cout << now << ' ';
      ans ^= ((ull)now * i);
    }
    cout << ans << '\n';
  }
}