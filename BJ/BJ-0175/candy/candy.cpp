#include <bits/stdc++.h>
#define ll long long
#define fi first
#define se second
using namespace std;
const int N = 1e5 + 5;
ll n, m, mn = 1e18, ans;
pair<ll, ll> p[N];
int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  ios::sync_with_stdio(0); cin.tie(0);
  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    cin >> p[i].fi >> p[i].se;
    mn = min(mn, p[i].fi + p[i].se);
  }
  sort(p + 1, p + n + 1);
  ans = m / mn * 2;
  for (int i = 1; i <= n; i++) {
    m -= p[i].fi;
    ans = max(ans, m / mn * 2 + i);
  }
  cout << ans << '\n';
  return 0;
}