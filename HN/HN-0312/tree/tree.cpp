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

const int N = 8005;

int n, m, f[N][N], g[N][N], tmp[N], tmp2[N], sz[N], h[N];
vector<int> a[N];

void dfs(int x, int d = 0) {
  sz[x] = 1;
  for (auto y : a[x]) dfs(y, d + 1), sz[x] += sz[y];
  rep (i, 0, 1) tmp[i] = h[i] = 0;
  rep (i, 2, sz[x] + 1) tmp[i] = h[i] = -1e9;
  for (auto y : a[x]) {
    rep (i, 0, sz[x]) tmp2[i] = -1e9;
    rep (i, 0, sz[y]) rep (j, 0, sz[x] - i) {
      tmp2[i + j] = max({tmp2[i + j], h[j] + g[y][i], tmp[j] + f[y][i]});
    }
    rep (i, 0, sz[x]) h[i] = tmp2[i];

    rep (i, 0, sz[x]) tmp2[i] = -1e9;
    rep (i, 0, sz[y]) rep (j, 0, sz[x] - i)
      tmp2[i + j] = max(tmp2[i + j], tmp[j] + g[y][i]);
    rep (i, 0, sz[x]) tmp[i] = tmp2[i];
  }
  rep (i, 0, sz[x]) g[x][i] = f[x][i] = h[i];
  rrp (i, sz[x], 0) {
    g[x][i] = max(g[x][i], g[x][i + 1] + 1);
    f[x][i] = max(f[x][i], f[x][i + 1] + d);
  }
}

void fakemain() {
  cin >> n >> m;
  rep (i, 1, n) a[i].clear();
  rep (i, 2, n) {
    int f; cin >> f, a[f].push_back(i);
  }
  dfs(1), cout << max(f[1][0], g[1][0]) << '\n';
}

void file(string s) {
  freopen((s + ".in").c_str(), "r", stdin);
  freopen((s + ".out").c_str(), "w", stdout);
}

signed main() {
  file("tree");
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int c, T = 1;
  cin >> T;
  while (T --) fakemain();
  cerr << 1. * clock() / CLOCKS_PER_SEC << "s\n";
  return 0;
}