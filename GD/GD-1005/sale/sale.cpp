#include <bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;

int c, t, n, m, ans, a[110], b[110], f[110];
struct node {
  int x, w, v;
} q[110];
bool operator< (node a, node b) {
  return a.x != b.x ? a.x > b.x : a.w > b.w;
}

bool check() {
  for (int i = 1; i <= m; i++)
    f[i] = 0;
  for (int i = 1; i <= n; i++)
    for (int j = m; j >= b[i]; j--)
      f[j] = max (f[j], f[j - b[i]] + a[i]);
  for (int i = 1; i <= n; i++)
    q[i] = {a[i] * 2 / b[i], a[i], b[i]};
  sort (q + 1, q + n + 1);
  int tot = 0, tmp = m;
  for (int i = 1; i <= n; i++)
    if (tmp >= q[i].v) {
      tmp -= q[i].v;
      tot += q[i].w;
    }
  return f[m] == tot;
}
signed main() {
  freopen ("sale.in", "r", stdin);
  freopen ("sale.out", "w", stdout);
  scanf ("%lld%lld", &c, &t);
  while (t--) {
    scanf ("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i++)
      scanf ("%lld", &a[i]);
    ans = 0;
    for (int i = 0; i < (1 << n); i++) {
      for (int j = 0; j < n; j++)
        if (i & (1 << j))
          b[j + 1] = 2;
        else
          b[j + 1] = 1;
      ans += check ();
    }
    printf ("%lld\n", ans);
  }
  return 0;
}


