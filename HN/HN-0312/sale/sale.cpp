// !noip@Nov29,2025:dream
#include<bits/stdc++.h>
#define rep(i,l,r) for (int i = l; i <= r; i ++)
#define rrp(i,l,r) for (int i = l; i >= r; i --)
using namespace std;
typedef long long LL;
const int mod = 998244353;

int power(int x, int y = mod - 2) {
  int ans = 1;
  for (; y; y >>= 1, x = 1LL * x * x % mod)
    if (y & 1) ans = 1LL * ans * x % mod;
  return ans;
}

inline void inc(int &x, int y) { unsigned t = x + y; x = min(t, t - mod); }

const int N = 10005;

int n, m, t, dp[2 * N], cnt[N], pw[N], tmp[N], val[N], a[N];
bool vis[N];
vector<int> id[N];

void fakemain() {
  cin >> n >> m, t = 0;
  // rep (i, 1, n) vis[i] = 0;
  // rep (i, 1, n) {
  //   int x; cin >> x, a[i] = x, val[++ t] = x * 2, val[++ t] = x;
  // }
  // sort(val + 1, val + 1 + t), t = unique(val + 1, val + 1 + t) - val - 1;
  // rep (i, 1, t) id[i].clear();
  // rep (i, 1, n) {
  //   id[lower_bound(val + 1, val + 1 + t, 2 * a[i]) - val].push_back(i);
  //   id[lower_bound(val + 1, val + 1 + t, a[i]) - val].push_back(i);
  // }
  // rep (i, 0, 2 * n) dp[i] = 0; dp[0] = 1;
  // pw[0] = 1;
  // rep (i, 1, n) pw[i] = 2 * pw[i - 1] % mod;
  // int cnt = n;
  // int ans = 0, up = 0;
  // rrp (i, t, 1) {
  //   for (auto j : id[i]) {
  //     if (!vis[j]) {
  //       ++ up; rrp (k, up, 0) inc(dp[k], dp[k - 1]);
  //       vis[j] = 1, -- cnt;
  //     } else {
  //       ++ up; rrp (k, up, 1) dp[k] = dp[k - 1]; dp[0] = 0;
  //     }
  //   }
  //   // rep (j, 0, up) cerr << dp[j] << " \n"[j == up];
  //   inc(ans, dp[m]);
  // }
  // // rep (i, 0, m - 1) inc(ans, dp[i]);
  // cout << ans << '\n';
}

void file(string s) {
  freopen((s + ".in").c_str(), "r", stdin);
  freopen((s + ".out").c_str(), "w", stdout);
}

signed main() {
  file("sale");
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int c, T = 1;
  cin >> c >> T;
  while (T --) fakemain();
  cerr << 1. * clock() / CLOCKS_PER_SEC << "s\n";
  return 0;
}