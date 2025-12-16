#include <bits/stdc++.h>
using namespace std;
using LL = long long;
#define pb emplace_back
#define sz(a) int((a).size())
#define all(a) (a).begin(), (a).end()

const int N = 1e5 + 5;
int n;
LL x[N], y[N], m, ans, mins = 1e18;
vector<LL> prices;

void tryadd(pair<LL, LL> &a, LL b) {
  if (a.first + b <= m) {
    a.first += b;
    a.second += 1;
  }
}
void tryfill(pair<LL, LL> &a) {
  LL rounds = (m - a.first) / mins;
  a.second += rounds * 2;
  a.first += rounds * mins;
}

signed main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  cin >> n >> m;
  for (int i = 1; i <= n; ++i) {
    cin >> x[i] >> y[i];
    mins = min(mins, x[i] + y[i]);
    prices.pb(x[i]);
  }
  sort(all(prices));
  pair<LL, LL> cur(0, 0);
  for (int t = 0; t <= n; ++t) {
    auto now = cur;
    tryfill(now);
    ans = max(ans, now.second);
    tryadd(cur, prices[t]);
    if (t == n) {
      break; 
    }
  }
  cout << ans << '\n';
  return 0;
}
