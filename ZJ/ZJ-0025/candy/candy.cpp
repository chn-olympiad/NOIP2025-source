#include <bits/stdc++.h>
#define pii pair<int, int> 
#define fi first
#define se second
#define pb emplace_back
#define int long long

using namespace std;

const int N = 2e5 + 10;

int n, m, len, x[N], y[N], a[N], b[N];

signed main() {
  
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);

  scanf("%lld%lld", &n, &m);
  for (int i = 1; i <= n; i ++) {
    scanf("%lld%lld", &x[i], &y[i]);
    a[i] = x[i] + y[i], b[i] = x[i];
  }

  sort(a + 1, a + n + 1);
  sort(b + 1, b + n + 1);

  int ans = 0, cnt = 0;
  for (int i = 0; i <= n; i ++) {
    ans = max(ans, cnt + m / a[1] * 2);
    if (m - b[i + 1] < 0) break;
    m -= b[i + 1], cnt ++;
  }

  printf("%lld\n", ans);
}