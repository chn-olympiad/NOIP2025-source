#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 5;
const ll inf = 1e18;
void cmn(ll &x, ll y) {
  if (x > y) x = y;
}
void cmx(ll &x, ll y) {
  if (x < y) x = y;
}
ll x[N], y[N];
signed main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  ios :: sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  int n; ll m;
  cin >> n >> m;
  ll mn = inf;
  for (int i = 1; i <= n; ++i) {
    cin >> x[i] >> y[i];
    cmn(mn, x[i] + y[i]);
  }
  sort(x + 1, x + n + 1);
  ll res = m / mn * 2, s = 0;
  for (int i = 1; i <= n; ++i) {
    s += x[i];
    if (s > m) break;
    cmx(res, i + ((m - s) / mn) * 2);
  }
  cout << res << '\n';
  return 0;
}