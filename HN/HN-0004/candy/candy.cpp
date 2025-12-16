#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int kN = 1e5 + 5;
int n;
ll m;
ll x[kN], y[kN];

int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  cin >> n >> m;
  ll mn = 1e18;
  for(int i = 1; i <= n; i++) {
    cin >> x[i] >> y[i];
    mn = min(mn, x[i] + y[i]);
  }
  sort(x + 1, x + n + 1);
  ll ans = 0, s = 0;
  for(int i = 0; i <= n; i++) {
    if(i) s += x[i];
    if(s > m) break;
    ans = max(ans, i + (m - s) / mn * 2);
  }
  cout << ans << "\n";
  return 0;
}