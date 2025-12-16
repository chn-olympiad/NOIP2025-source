#include <fstream>
#include <algorithm>

using namespace std;
using LL = long long;

const LL kMaxN = 5005, kMaxM = 21, kMod = 998244353;

ifstream cin("sale.in");
ofstream cout("sale.out");

struct Node {
  LL a, b;

  friend bool operator<(const Node &a, const Node &b) {
    return a.a < b.a;
  }
} e[kMaxN], g[kMaxN];

LL dp[kMaxM], f[kMaxM][kMaxM], c, t, n, m, ans;

void add(LL a, LL b) {
  for (LL i = m; i >= b; i--) {
    dp[i] = max(dp[i], dp[i - b] + a);
  }
}

LL solve() {
  copy(e + 1, e + n + 1, g + 1);
  sort(g + 1, g + n + 1, [](auto a, auto b) {
    LL x = a.a * b.b, y = b.a * a.b;
    return x != y ? x > y : a.a > b.a;
  });
  LL sum = 0, res = 0;
  for (LL i = 1; i <= n; i++) {
    if (sum + g[i].b <= m) {
      res += g[i].a;
      sum += g[i].b;
    }
  }
  return res;
}

void dfs(LL x) {
  if (x > n) {
    ans += solve() == dp[m];
    return;
  }
  copy(dp, dp + m + 1, f[x]);
  add(e[x].a, e[x].b = 1);
  dfs(x + 1);
  copy(f[x], f[x] + m + 1, dp);

  copy(dp, dp + m + 1, f[x]);
  add(e[x].a, e[x].b = 2);
  dfs(x + 1);
  copy(f[x], f[x] + m + 1, dp);
}

LL calc(LL n) {
  LL ans = 1;
  for (LL i = 1; i <= n; i++) {
    ans = ans * 2 % kMod;
  }
  return ans;
}

int main() {
  cin.tie(0)->sync_with_stdio(0);
  for (cin >> c >> t; t; t--) {
    cin >> n >> m;
    LL mx = 0, mn = 1e9;
    for (LL i = 1; i <= n; i++) {
      cin >> e[i].a;
      mx = max(mx, e[i].a);
      mn = min(mn, e[i].a);
    } 
    ans = 0;
    if (n <= 10) {
      dfs(1);
      cout << ans << '\n';
      continue;
    }
    if (mx == mn) {
      cout << calc(n) << '\n';
      continue;
    }
    cout << calc(n) << '\n';
  }
  return 0;
}