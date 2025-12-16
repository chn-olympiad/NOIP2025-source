#include <bits/stdc++.h>

using namespace std;
using ll = long long;

void FileIO (string s) {
  freopen((s + ".in").c_str(), "r", stdin);
  freopen((s + ".out").c_str(), "w", stdout);
}

const int N = 2010, mod = 998244353, P = 499122177;

struct Candy {
  int x, y, id;
  double c;
} a[N], b[N];

int TC, T, n, m, ans, dp[N];

int qmod (int x, int y) {
  int ret = 1;
  while (y) ret = (y & 1 ? 1ll * ret * x % mod : ret), x = 1ll * x * x % mod, y >>= 1;
  return ret;
}

void Solve () {
  cin >> n >> m, ans = qmod(2, n);
  for (int i = 0; i < n; i++)
    cin >> a[i].x, a[i].id = a[i + n].id = i, a[i + n].x = a[i].x, a[i].c = a[i].x, a[i + n].c = a[i].x / 2.0;
  if (m == 1) {
    cout << ans;
    return ;
  }
  /*for (int i = 0; i < (1 << n); i++) {
    for (int j = 0; j < n; j++) {
      if ((i >> j) & 1) b[j] = a[i + n], b[j].y = 2;
      else b[j] = a[i], b[j].y = 1;
    }
    sort(b + 1, b + n + 1, [](const Candy &i, const Candy &j){return (i.c != j.c ? i.c > j.c : (i.x != j.x ? i.x > j.x : i.id < j.id));});
    int now = 0, flag = 0, mx;
    for (int j = 0; j <= n; j++) dp[j] = 0;
    for (int j = 0; j < n && now < m; j++) {
      if (now + b[j].y <= m) now += b[j].y, flag += b[j].x;
      for (int k = 1; k <= m; k++) dp[k] = max(dp[k], dp[k - b[j].y] + b[j].x);
    }
    for (int j = 0; j <= n; j++) mx = max(mx, dp[j]);
    ans += (flag == mx);
  }*/
  /*sort(a + 1, a + 2 * n + 1, [](const Candy &i, const Candy &j){return (i.c != j.c ? i.c > j.c : (i.x != j.x ? i.x > j.x : i.id < j.id));});
  dp[0][0] = ans;
  for (int i = 1; i <= 2 * n; i++) {
    if (a[i].x == a[i].c) {
      for (int j = 1; j <= m; j++)
        dp[i][j] = 1ll * dp[i - 1][j - 1] * P % mod;
    } else {
      for (int j = 1; j <= m; j++)
        dp[i][j] = (dp[i - 1][j - 1] + dp[i - 1][j]) % mod;
      // dp[i][m - 1] = dp[i][m - 1] * 2ll % mod, dp[i][m] = dp[i][m] * 2ll % mod;
    }
  }
  for (int i = 1; i <= 2 * n; i++) if (a[i].x != a[i].c) {
    // cout << a[i].id << '\n';
    for (int j = i - 1; j && (a[j].x != a[j].c || a[j].x < a[i].x); j--) {
      if (a[j].x == a[j].c) {
        ans = (ans + mod - 1ll * dp[j - 1][m] * P % mod) % mod;
        for (int k = i + 1; k <= 2 * n && (a[k].x != a[k].c || a[k].x + a[j].x < a[i].x); k++)
          if (a[k].x == a[k].c)
            ans = (ans + mod - 1ll * dp[j - 1][m - 1] * P % mod * P % mod) % mod;
      }
    }
  }*/
  cout << ans;
}

int main () {
  ios::sync_with_stdio(0), cin.tie(0);
  FileIO("sale");
  for (cin >> TC >> T; T--; Solve(), cout << '\n') {}
  return 0;
}
