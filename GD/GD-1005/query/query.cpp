#include <bits/stdc++.h>
#define int long long
// Block size = 55
using namespace std;

int n, q, l, r, mx, lg[50010] = { -1}, a[50010], s[50010], ans[50010], pre[50010][33], st[50010][33][6], f[3010][3010], b[3010], bs[3010][60];
unsigned long long sum;
multiset<int> S;
int query (int i, int l, int r) {
  int k = lg[r - l + 1];
  return max (st[i][l][k], st[i][r - (1 << k) + 1][k]);
}
int queryb (int x, int l, int r) {
  int ans = -1e18;
  if (b[l] == b[r])
    for (int i = l; i <= r; i++)
      ans = max (ans, f[x][i]);
  else {
    for (int i = l; i <= b[l] * 55; i++)
      ans = max (ans, f[x][i]);
    for (int i = b[l] + 1; i < b[r]; i++)
      ans = max (ans, bs[x][i]);
    for (int i = (b[r] - 1) * 55 + 1; i <= r; i++)
      ans = max (ans, f[x][i]);
  }
  return ans;
}
signed main() {
  freopen ("query.in", "r", stdin);
  freopen ("query.out", "w", stdout);
  scanf ("%lld", &n);
  for (int i = 1; i <= n; i++) {
    scanf ("%lld", &s[i]);
    s[i] += s[i - 1];
    for (int j = 1; j <= 32; j++)
      pre[i][j] = -1e18;
    lg[i] = lg[i / 2] + 1;
  }

  if (n <= 3000) {
    memset (bs, -5, sizeof (bs));
    for (int i = 1; i <= n; i++)
      b[i] = (i - 1) / 55 + 1;
    for (int len = 1; len <= n; len++) {
      S.clear();
      for (int i = 1; i <= n; i++) {
        if (i <= n - len + 1)
          S.insert (s[i + len - 1] - s[i - 1]);
        f[i][len] = *S.rbegin();
        bs[i][b[len]] = max (bs[i][b[len]], f[i][len]);
        if (i >= len)
          S.erase (S.find (s[i] - s[i - len]));
      }
    }
    scanf ("%lld", &q);
    while (q--) {
      scanf ("%lld%lld", &l, &r);
      for (int i = 1; i <= n; i++)
        ans[i] = queryb (i, l, r);
      sum = 0;
      for (int i = 1; i <= n; i++)
        sum ^= 1ull * i * ans[i];
      printf ("%llu\n", sum);
    }
    return 0;
  }

  for (int i = 1; i <= n; i++)
    for (int j = i; j <= min (i + 31, n); j++)
      for (int k = i; k <= j; k++)
        pre[k][j - i + 1] = max (pre[k][j - i + 1], s[j] - s[i - 1]);
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= 32; j++)
      st[i][j][0] = pre[i][j];
    for (int k = 1; k <= 5; k++)
      for (int j = 1; j <= 32 - (1 << k) + 1; j++)
        st[i][j][k] = max (st[i][j][k - 1], st[i][j + (1 << k - 1)][k - 1]);
  }


  scanf ("%lld", &q);
  while (q--) {
    scanf ("%lld%lld", &l, &r);
    if (r <= 32) {
      for (int i = 1; i <= n; i++)
        ans[i] = query (i, l, r);
    } else if (l == r) {
      for (int i = 1; i <= n - l + 1; i++)
        a[i] = s[i + l - 1] - s[i - 1];
      deque<int> q;
      for (int i = 1; i <= n - l + 1; i++) {
        while (!q.empty() && q.back() <= i - l)
          q.pop_back();
        while (!q.empty() && a[q.front()] <= a[i])
          q.pop_front();
        q.push_front (i);
        ans[i] = a[q.back()];
      }
      mx = -1e18;
      for (int i = n; i >= n - l + 2; i--) {
        if (i >= l)
          mx = max (mx, a[i - l + 1]);
        ans[i] = mx;
      }
    }
    sum = 0;
    for (int i = 1; i <= n; i++)
      sum ^= 1ull * i * ans[i];
    printf ("%llu\n", sum);
  }
  return 0;
}

