#include <bits/stdc++.h>
#define eb emplace_back
#define sz(x) int((x).size())
#define all(x) (x).begin(), (x).end()

using LL = long long;
using ull = unsigned long long;
using namespace std;

const int N = 5e4 + 10, M = 34;
const LL inf = 1e18;

namespace FloatingMoon {
  int a[N];
  int p[N];
  LL s[N];
  LL ans[N];
  ull res[M][M];
  LL tmp[N];
  unordered_map<int, vector<LL>> mp;
  int n;
  int find(int x) {
    return x == p[x] ? x : p[x] = find(p[x]);
  }
  void solve(int x) {
    if (mp.count(x)) {
      return ;
    }
    iota(p + 1, p + n + 2, 1);
    vector<pair<LL, int>> vec;
    for (int i = x; i <= n; i++) {
      vec.eb(s[i] - s[i - x], i);
    }
    sort(all(vec), greater<>());
    vector<LL> ans(n + 1);
    for (auto [o, l] : vec) {
      for (int i = find(l - x + 1); i <= l; i = find(i)) {
        ans[i] = o;
        p[i] = find(i + 1);
      }
    }
    mp[x] = ans;
  }
  void main() {
    cin >> n;
    for (int i = 1; i <= n; i++) {
      cin >> a[i];
      s[i] = s[i - 1] + a[i];
    }
    int q;
    cin >> q;
    for (int i = 1; i <= min(n, 32); i++) {
      solve(i);
    }
    for (int i = 1; i <= min(n, 32); i++) {
      for (int j = 1; j <= n; j++) {
        tmp[j] = mp[i][j];
        res[i][i] ^= ull(j) * ull(tmp[j]);
      }
      for (int j = i + 1; j <= min(n, 32); j++) {
        for (int k = 1; k <= n; k++) {
          tmp[k] = max(tmp[k], mp[j][k]);
          res[i][j] ^= ull(k) * ull(tmp[k]);
        }
      }
    }
    while (q--) {
      int l, r;
      cin >> l >> r;
      if (r <= 32) {
        cout << res[l][r] << '\n';
        continue;
      }
      fill(ans + 1, ans + n + 1, -inf);
      for (int i = l; i <= r; i++) {
        solve(i);
        for (int j = 1; j <= n; j++) {
          ans[j] = max(ans[j], mp[i][j]);
        }
      }
      ull res = 0;
      for (int i = 1; i <= n; i++) {
        res ^= ull(ans[i]) * ull(i);
      }
      cout << res << '\n';
    }
  }
}

int main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  FloatingMoon::main();
  return 0;
}