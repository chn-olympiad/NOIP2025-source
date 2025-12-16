#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 5005, mod = 998244353;

int a[N], w[N], dp[N][N];
int fac[N], ifac[N], p2[N];

int qp(int x, int y) {
  int ans = 1;
  while (y) {
    if (y & 1) {
      (ans *= x) %= mod;
    }
    (x *= x) %= mod;
    y >>= 1;
  }
  return ans;
}

int C(int x, int y) {
  if (x < y || y < 0) {
    return 0;
  }
  return fac[x] * ifac[y] % mod * ifac[x - y] % mod;
}

void solve() {
  int n, m;
  cin >> n >> m;
  p2[0] = 1;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
    a[i] *= 2;
    p2[i] = p2[i - 1] * 2 % mod;
  }
  if (m == 2 * n - 1) {
    cout << "0\n";
    return;
  }
  int cnt = 0;
  sort(a + 1, a + n + 1);
  /*for (int i = 0; i < (1 << n); i++) {
    for (int j = 0; j <= n; j++) {
      for (int k = 0; k <= m; k++) {
        dp[j][k] = -1;
      }
    }
    dp[0][0] = 0;
    priority_queue<pair<int, int>> pq;
    for (int j = 1; j <= n; j++) {
      w[j] = 1 + ((i >> j - 1) & 1);
      pq.push({a[j] / w[j], w[j]});
    }
    int M = m, ans = 0;
    while (pq.size()) {
      if (M >= pq.top().second) {
        M -= pq.top().second, ans += pq.top().first * pq.top().second;
      }
      pq.pop();
    }
    for (int j = 1; j <= n; j++) {
      for (int k = 0; k <= m; k++) {
        dp[j][k] = max(dp[j - 1][k], (k >= w[j] ? dp[j - 1][k - w[j]] + a[j] : 0ll));
      }
    }
    for (int j = 0; j <= m; j++) {
      if (dp[n][j] > ans) {
        for (int k = 1; k <= n; k++) {
          cout << w[k] << ' ';
        }
        cout << "|" << ans << ' ' << dp[n][j] << ' ' << j << '\n';
        cnt++;
        break;
      }
    }
  }*/
  for (int i = 0; i <= n; i++) { // the left most 1 bought with atleast 2 yuan
    for (int j = n + 1; j > i + 1; j--) { // the left most bought 2
      int p = i;
      for (int k = j - 1; k > i; k--) { // the right most 2 not bought
        if (a[k] / 2 >= a[i]) {
          continue;
        }
        int cost = m - 2 - (j <= n);
        cost -= j - k - 1;
        cost -= n - j + 1;
        if (cost < 0) {
          break;
        }
        int way = C(n - i - (min(j, n) - k + 1), cost), way2 = 0;
        if (way == 0) {
          continue;
        }
        while (p >= i || p >= 0 && a[p] + a[i] >= a[k]) {
          p--;
        }
        if (p >= 0) {
          way2 = p2[p];
        }
        if (way * way2) {
          (cnt += way * way2) %= mod;
        }
      }
    }
  }
  cout << (qp(2, n) + mod - cnt) % mod << '\n';
}

signed main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  fac[0] = 1;
  for (int i = 1; i < N; i++) {
    fac[i] = fac[i - 1] * i % mod;
  }
  ifac[N - 1] = qp(fac[N - 1], mod - 2);
  for (int i = N - 1; i; i--) {
    ifac[i - 1] = ifac[i] * i % mod;
  }
  int c, t;
  cin >> c >> t;
  while (t--) {
    solve();
  }
}
