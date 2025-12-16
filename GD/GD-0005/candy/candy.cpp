#include <bits/stdc++.h>
using namespace std;
#ifdef LOCAL
#define debug(...) fprintf(stderr, ##__VA_ARGS__)
#else
#define debug(...) void(0)
#define endl "\n"
#endif
using LL = long long;
constexpr int N = 1e5 + 10;
int n;
LL m, a[N], b[N], mn = 1e18;
int main() {
#ifndef LOCAL
  cin.tie(nullptr)->sync_with_stdio(false);
#ifndef NF
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
#endif
#endif
  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    cin >> a[i] >> b[i];
    mn = min(mn, a[i] + b[i]);
  }
  sort(a + 1, a + n + 1);
  LL ans = m / mn * 2;
  for (int i = 1; i <= n; i++) {
    m -= a[i];
    if (m < 0) break;
    ans = max(ans, i + m / mn * 2);
  }
  cout << ans << endl;
  return 0;
}

