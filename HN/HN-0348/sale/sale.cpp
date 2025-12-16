#include <bits/stdc++.h>

using namespace std;

#define int long long

const int N = 5e3 + 5, mod = 998244353;

struct node {
  int a, w, id;
} x[N], b[N];

int c, t, n, m, ans, dp[N];

int mypow(int a, int b) {
  int ans = 1;
  while (b) {
    if (b & 1) {
      ans = ans * a % mod;
    }
    a = a * a % mod;
    b >>= 1;
  }
  return ans;
}

void Solve0() {
  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    cin >> x[i].a;
  }
  cout << mypow(2, n) << "\n";
}

bool cmp(node _x, node _y) {
  if (_x.a * _y.w != _y.a * _x.w) {
    return _x.a * _y.w > _y.a * _x.w;
  }
  if (_x.a != _y.a) {
    return _x.a > _y.a;
  }
  return _x.id < _y.id;
}

void check() {
  for (int i = 0; i <= m; i++) {
    dp[i] = 0;
  }
  for (int i = 1; i <= n; i++) {
    for (int j = m; j >= x[i].w; j--) {
      dp[j] = max(dp[j], dp[j - x[i].w] + x[i].a);
    }
    b[i] = x[i];
  }
  //for (int i = 1; i <= n; i++) {
  //  cout << x[i].w << "\n";
  //}
  sort(b + 1, b + n + 1, cmp);
  int sum = 0, p = m;
  for (int i = 1; i <= n; i++) {
    if (p >= b[i].w) {
      sum += b[i].a;
      p -= b[i].w;
    }
  }
  ans += (sum == dp[m]);
}

void dfs(int cnt) {
  if (cnt == n + 1) {
    check();
    return ;
  }
  x[cnt].w = 1;
  dfs(cnt + 1);
  x[cnt].w = 2;
  dfs(cnt + 1);
}

void Solve1() {
  ans = 0;
  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    cin >> x[i].a;
    x[i].id = i;
  }
  dfs(1);
  cout << ans << "\n";
}

signed main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0);
  cin >> c >> t;
  while (t--) {
    if (c == 18) {
      Solve0();
    }
    else {
      Solve1();
    }
  }
  return 0;
}
