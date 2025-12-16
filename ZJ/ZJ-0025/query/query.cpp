#include <bits/stdc++.h>
#define pii pair<int, int> 
#define fi first
#define se second
#define pb emplace_back
#define int long long

using namespace std;
using u64 = unsigned long long;

const int N = 5e4 + 10;

int n, m, a[N], b[N], s[N];

int hd, tl, q[N], tmp[N];
void calc(int l, int *tmp) {
  for (int i = 1; i <= n - l + 1; i ++)
    b[i] = s[i + l - 1] - s[i - 1];
  for (int i = max(1ll, n - l + 2); i <= n; i ++)
    b[i] = -1e18;
  
  hd = 1, tl = 0;
  for (int i = 1; i <= n; i ++) {
    while (hd <= tl && q[hd] + l - 1 < i) hd ++;
    while (hd <= tl && b[q[tl]] < b[i]) tl --;
    q[++ tl] = i, tmp[i] = b[q[hd]];
  }
}

namespace force {
  
  const int N = 3e3 + 10;

  int ans[N][N], f[N][16], tmp[N], l[N], r[N];
  void work() {
    for (int i = 1; i <= n; i ++)
      calc(i, ans[i]);
    
    scanf("%lld", &m);
    for (int i = 1; i <= m; i ++)
      scanf("%lld%lld", &l[i], &r[i]);
    for (int i = 1; i <= n; i ++) {
      for (int j = 1; j <= n; j ++)
        f[j][0] = ans[j][i];
      for (int t = 1; (1 << t) <= n; t ++)
        for (int j = 1; j + (1 << t) - 1 <= n; j ++)
          f[j][t] = max(f[j][t - 1], f[j + (1 << t - 1)][t - 1]);
      
      for (int j = 1; j <= m; j ++) {
        int t = __lg(r[j] - l[j] + 1);
        int v = max(f[l[j]][t], f[r[j] - (1 << t) + 1][t]);
        tmp[j] ^= u64(v * i);
      }
    }

    for (int i = 1; i <= m; i ++)
      printf("%llu\n", tmp[i]);
  }
}

int ans[50][N]; u64 res[50][50]; int mx[N];
signed main() {
  
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);

  scanf("%lld", &n);
  for (int i = 1; i <= n; i ++)
    scanf("%lld", &a[i]), s[i] = s[i - 1] + a[i];
  
  if (n <= 3000)
    return force :: work(), 0;

  for (int i = 1; i <= 32; i ++)
    calc(i, ans[i]);
  for (int l = 1; l <= 32; l ++) {
    for (int i = 1; i <= n; i ++)
      mx[i] = -1e18;
    for (int r = l; r <= 32; r ++) {
      for (int i = 1; i <= n; i ++)
        mx[i] = max(mx[i], ans[r][i]);
      for (int i = 1; i <= n; i ++)
        res[l][r] ^= u64(mx[i] * i);
    }
  }

  scanf("%lld", &m);
  while (m --) {
    int l, r; scanf("%lld%lld", &l, &r);
    if (l == r) {
      calc(l, tmp);
      u64 ans = 0;
      for (int i = 1; i <= n; i ++)
        ans ^= u64(i * tmp[i]);
      printf("%llu\n", ans);
      continue;
    }

    if (r < 50)
      printf("%llu\n", res[l][r]);
  }

}