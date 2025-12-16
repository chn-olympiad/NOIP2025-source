// !noip@Nov29,2025:dream
#include<bits/stdc++.h>
#define rep(i,l,r) for (int i = l; i <= r; i ++)
#define rrp(i,l,r) for (int i = l; i >= r; i --)
using namespace std;
typedef long long LL;
typedef unsigned long long ull;
const int mod = 998244353;

int power(int x, int y = mod - 2) {
  int ans = 1;
  for (; y; y >>= 1, x = 1LL * x * x % mod)
    if (y & 1) ans = 1LL * ans * x % mod;
  return ans;
}

inline void inc(int &x, int y) { unsigned t = x + y; x = min(t, t - mod); }

const int N = 3e4 + 5, M = 2050;

inline void cmax(LL &x, LL y) { x < y && (x = y); }

int n, q, a[N], val[N], m;
LL f[M][N], g[N], s[N];
pair<int, int> qr[N];

void fakemain() {
  cin >> n;
  // cerr << "????\n";
  rep (i, 1, n) cin >> a[i], s[i] = s[i - 1] + a[i];
  // cerr << "????\n";
  cin >> q;
  rep (i, 1, q) {
    cin >> qr[i].first >> qr[i].second;
    val[++ m] = qr[i].first, val[++ m] = qr[i].second + 1;
  }
  sort(val + 1, val + 1 + m);
  m = unique(val + 1, val + 1 + m) - val - 1;
  // cerr << "????\n";
  rep (i, 1, m - 1) {
    int l = val[i], r = val[i + 1] - 1;
    // cerr << l << ' ' << r << '\n';
    rep (j, 1, n) f[i][j] = -1e18;
    rep (L, 1, n - l + 1) {
      int rt = min(n, L + r - 1);
      rep (j, L, rt + 1) g[j] = -1e18;
      rrp (j, rt, L) {
        g[j] = max(g[j + 1], s[max(j, L + l - 1)] - s[L - 1]);
      }
      // rep (j, 1, n) cerr << f[i][j] << " \n"[j == n];
      rep (j, L, rt) f[i][j] = max(f[i][j], g[j]);
    }
    // rep (j, 1, n) cout << f[i][j] << " \n"[j == n];
  }
  rep (i, 1, q) {
    auto [l, r] = qr[i];
    int ll = lower_bound(val + 1, val + 1 + m, l) - val;
    int rr = lower_bound(val + 1, val + 1 + m, r + 1) - val;
    // cerr << ll << ' ' << rr << '\n';
    ull ans = 0;
    rep (j, 1, n) {
      LL val = -1e18;
      rep (k, ll, rr - 1) val = max(val, f[k][j]);
      // cerr << val << " \n"[j == n];
      ans ^= (ull)j * (ull)val;
    }
    cout << ans << '\n';
  }
}

void file(string s) {
  freopen((s + ".in").c_str(), "r", stdin);
  freopen((s + ".out").c_str(), "w", stdout);
}

signed main() {
  file("query");
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int c, T = 1;
  // cin >> T;
  while (T --) fakemain();
  cerr << 1. * clock() / CLOCKS_PER_SEC << "s\n";
  return 0;
}