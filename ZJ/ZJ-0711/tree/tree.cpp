#include <bits/stdc++.h>
#define all(x) x.begin(), x.end()
#define Siz(a) ((int)(a.size()))
#define pb push_back
#define eb emplace_back
#define fi first
#define se second
#define IT iterator
#define MP make_pair
#define MT make_tuple
#define rz resize
#define For(i, a, b) for (int i = (int)(a); i <= (int)(b); ++i)
#define Rep(i, a, b) for (int i = (int)(a); i >= (int)(b); --i)
#define CLR(a, v) memset(a, v, sizeof(a))
#define CPY(a, b) memcpy(a, b, sizeof(a))
#define debug cerr << "ztxakking\n"
#define y0 ztxaknoi
#define y1 ztxakioi
using namespace std;
using ll = long long;
using ld = long double;
using ull = unsigned long long;
using uint = unsigned int;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using pli = pair<ll, int>;
using pil = pair<int, ll>;
using vi = vector<int>;
template<typename T>
using V = vector<T>;
mt19937 rnd(chrono::steady_clock::now().time_since_epoch().count());
const int N = 8e3 + 7;
int n, m;
vi G[N];
V<vi> f[N];
void dfs(int u) {
  for (int v : G[u]) dfs(v);
  For(i, 1, m) For(j, 0, m - i) {
    int sum = 0;
    for (int v : G[u]) sum += f[v][1][max(i, j)];
    if (i < m) {
      for (int v : G[u]) {
        f[u][i][j] = max(f[u][i][j], f[v][i + 1][j] + sum - f[v][1][max(i, j)]);
      }
    }
    f[u][i][j] += max(i, j);
  }
}
void Main() {
  cin >> n >> m, ++m;
  For(i, 1, n) G[i].clear();
  For(i, 2, n) {
    int p; cin >> p, G[p].pb(i);
  }
  For(i, 1, n) f[i].assign(m + 1, vi(m + 1, 0));
  dfs(1);
  cout << f[1][1][0] << '\n';
}
int main() {
  freopen("tree.in", "r", stdin) && freopen("tree.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  int t = 1;
  cin >> t;
  while (t--) Main();
  cerr << (double)(clock()) / CLOCKS_PER_SEC << '\n';
  return 0;
}