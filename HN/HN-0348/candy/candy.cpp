#include <bits/stdc++.h>

using namespace std;

#define int long long

const int N = 1e5 + 5;

int n, m, x[N], y[N], ans, sum, mini = 1e18;

signed main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0);
  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    cin >> x[i] >> y[i];
    mini = min(mini, x[i] + y[i]);
  }
  sort(x + 1, x + n + 1);
  ans = m / mini * 2;
  for (int i = 1; i <= n; i++) {
    sum += x[i];
    if (m < sum) {
      break;
    }
    int tmp = m - sum;
    ans = max(ans, i + tmp / mini * 2);
  }
  cout << ans;
  return 0;
}
