#include <bits/stdc++.h>
using namespace std;

#define rep(i, a, b) for (int i = (a); i <= (b); ++i)
#define sz(x) (int)(x).size()
using ll = long long;

const int kN = 5010, mod = 998244353;
int n, m, a[kN], pw[kN], c[kN][kN];

inline int red(int a) { return a - (a >= mod) * mod; }
inline void add(int &a, int b) { a = red(a + b); }
inline void add(int &a, ll b) { a = (a + b) % mod; }

void math(int n) {
  pw[0] = 1;
  rep (i, 1, n) pw[i] = 2 * pw[i - 1] % mod;
  rep (i, 0, n) {
    c[i][0] = 1;
    rep (j, 1, i) c[i][j] = red(c[i - 1][j - 1] + c[i - 1][j]);
  }
}

bool cmp(int p, int i, int q, int j) {
  if (a[p] * j != a[q] * i) return a[p] * j > a[q] * i;
  if (a[p] != a[q]) return a[p] > a[q];
  return p < q;
}

int C(int n, int m) {
  if (n < m || m < 0) return 0;
  return c[n][m];
}

int suf[kN];

void proc() {
  cin >> n >> m;
  rep (i, 1, n) cin >> a[i];
  sort(a + 1, a + n + 1, greater<>());
  a[n + 1] = 0;
  int ans = pw[n];
  suf[n + 2] = 0;
  for (int i = n + 1; i >= 0; --i)
    suf[i] = red(suf[i + 1] + pw[max(0, n - i)]);
  rep (p, 1, n)
    for (int q = n, i = 1; q > p; --q) {
      while (i <= n + 1 && a[i] > min(a[p] - a[q] - 1, a[p] / 2)) ++i;
      if (2 * a[q] <= a[p]) continue;
      add(ans, (ll)(mod - C(q - 2, (m - 1) - p)) * suf[max(q + 1, i)]);
    }
  cout << ans << "\n";
}

int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  math(kN - 1);
  int sid, t;
  cin >> sid >> t;
  while (t--) proc();
}