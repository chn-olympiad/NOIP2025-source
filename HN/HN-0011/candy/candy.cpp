#include <bits/stdc++.h>
using namespace std;

#define rep(i, a, b) for (int i = (a); i <= (b); ++i)
#define sz(x) (int)(x).size()
using ll = long long;

const int kN = 1e5 + 10;
int n, x[kN], y[kN];
ll m;

int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  cin >> n >> m;
  int two = 2e9;
  rep (i, 1, n) {
    cin >> x[i] >> y[i];
    two = min(two, x[i] + y[i]);
  }
  sort(x + 1, x + n + 1);
  ll ans = 0;
  rep (k, 0, n) {
    ans = max(ans, k + m / two * 2);
    m -= x[k + 1];
    if (m < 0) break;
  }
  cout << ans << "\n";
}