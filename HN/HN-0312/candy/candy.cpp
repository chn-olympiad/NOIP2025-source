// !noip@Nov29,2025:dream
#include<bits/stdc++.h>
#define rep(i,l,r) for (int i = l; i <= r; i ++)
#define rrp(i,l,r) for (int i = l; i >= r; i --)
using namespace std;
typedef long long LL;
const int mod = 1e9 + 7;

int power(int x, int y = mod - 2) {
  int ans = 1;
  for (; y; y >>= 1, x = 1LL * x * x % mod)
    if (y & 1) ans = 1LL * ans * x % mod;
  return ans;
}

inline void inc(int &x, int y) { unsigned t = x + y; x = min(t, t - mod); }

const int N = 5e5 + 5;

int n, x[N], y[N];
LL m, pre[N];

void fakemain() {
  cin >> n >> m;
  LL mn = 1e18;
  rep (i, 1, n) {
    cin >> x[i] >> y[i];
    mn = min(mn, (LL)x[i] + y[i]);
  }
  sort(x + 1, x + 1 + n);
  rep (i, 1, n) pre[i] = pre[i - 1] + x[i];
  LL ans = 0;
  rep (i, 0, n) if (pre[i] <= m) {
    // cerr << pre[i] << '\n';
    ans = max(ans, i + (m - pre[i]) / mn * 2);
  }
  cout << ans << '\n';
}

void file(string s) {
  freopen((s + ".in").c_str(), "r", stdin);
  freopen((s + ".out").c_str(), "w", stdout);
}

signed main() {
  file("candy");
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int T = 1;
  // cin >> T;
  while (T --) fakemain();
  cerr << 1. * clock() / CLOCKS_PER_SEC << "s\n";
  return 0;
}