#include <iostream>
#include <vector>
#include <algorithm>
#define inf 1000000000
using namespace std;
using ll = long long;
const int maxn = 8010, maxm = 810;
int T, n, m;
ll f[maxn][maxn];
ll p[maxn];
ll ans, siz[maxn], dep[maxn];
vector <int> e[maxn];
void init (int x) {
  siz[x] = 1;
  for (int y : e[x]) {
    init (y);
    dep[y] = dep[x] + 1;
    siz[x] += siz[y];
  }
  sort (e[x].begin (), e[x].end (), [] (int A, int B) {return siz[A] > siz[B];});
}
void dfs (int x) {
  ll g[siz[x] + 10], tg[siz[x] + 10];
  fill (g, g + siz[x] + 1, -inf);
  fill (tg, tg + siz[x] + 1, -inf);
  fill (f[x], f[x] + n + 1, -inf);
  vector <int> t;
  for (int y : e[x]) {
    dfs (y); t.push_back (y);
  }
  sort (t.begin (), t.end (), [](int A, int B) {
    return siz[A] > siz[B];
    // return siz[A] * dep[A] - p[A] > siz[B] * dep[B] - p[B];
  });
  // random_shuffle (t.begin (),)
  for (int y : t) {
    for (int i = 0; i <= siz[x]; i++) {
      if (i - siz[y] >= 0)
        tg[i] = max (tg[i], g[i - siz[y]]);
      tg[i] = max (tg[i], f[y][i]);
      for (int j = 0; j <= i; j++) {
        tg[i] = max (tg[i], g[i] + f[y][j]);
      }
      for (int j = 0; j <= i; j++) tg[i] = max (tg[i], g[j] + f[y][i]);
    }
    for (int i = 0; i <= siz[x]; i++) g[i] = tg[i];
    fill (tg, tg + siz[x] + 1, -inf);
  }
  f[x][0] = 1;
  p[x] = 1;
  for (int i = 1; i <= siz[x]; i++) {
    f[x][i] = max (g[i - 1], g[i]) + i + 1;
    p[x] = max (p[x], f[x][i]);
    // f[x][i] = max (f[x][i], 0);
  }
  // if (7 <= x && x <= 11) {
  //   cout << x << '\n';
  //   for (int i = 0; i <= n; i++) {
  //     cout << f[x][i] << ' ';
  //   }
  //   cout << '\n';

  // }
}
int main () {
  freopen ("tree.in", "r", stdin);
  freopen ("tree.out", "w", stdout);
  cin.tie (0)->sync_with_stdio (false);
  cin >> T;
  while (T--) {
    cin >> n >> m;
    fill (f[1], f[n] + n + 1, 0);
    for (int i = 1; i <= n; i++) e[i].clear ();
    for (int i = 2; i <= n; i++) {
      int x; cin >> x;
      e[x].push_back (i);
    }
    init (1);
    dep[1] = 1;
    dfs (1);
    // cout << f[7][4] << endl;
    ans = 0;
    for (int i = 0; i <= n; i++) ans = max (ans, f[1][i]);
    cout << ans << '\n';
  }
  return 0;
}