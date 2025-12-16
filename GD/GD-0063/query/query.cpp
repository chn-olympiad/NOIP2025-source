#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int N = 5e4 + 5;

int n, q;
int a[N], sum[N], f[10005], g[10005][10005];
int st[N], l, r = 0;
int main() {
  ios::sync_with_stdio(false);
  cin.tie(0);
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  
  cin >> n;
  for (int i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i - 1] + a[i];
  cin >> q;
  for (int i = 1; i <= n; i++) {
    for (int le = 1; le + i - 1 <= n; le++) f[le] = sum[le + i - 1] - sum[le - 1];
    l = 1, r = 0;
    for (int j = 1; j <= n; j++) {
      if (j <= n - i + 1) {
        while (l <= r && f[st[r]] < f[j]) --r;
        st[++r] = j;
      }
      while (l <= r && j - st[l] + 1 > i) ++l;
      g[j][i] = f[st[l]];
    }
  }
  while (q--) {
    int l, r;
    cin >> l >> r;
    unsigned long long ans = 0;
    for (int i = 1; i <= n; i++) {
      int mx = -5e8;
      for (int j = l; j <= r; j++) {
        mx = max(mx, g[i][j]);
      }
      ans ^= 1ull * i * mx;
    }
    cout << ans << '\n';
  }
  return 0;
}