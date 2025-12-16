#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;

#define il inline
#define fi first
#define se second
#define mkp make_pair
#define eb emplace_back
#define ssz(x) ((signed)((x).size()))
#define beg2ed(x) x.begin(), x.end()
#define For(i, j, k) for (int i = (j); i <= (k); i++)
#define ForDown(i, j, k) for (int i = (j); i >= (k); i--)

template <typename T> il void cmin(T &x, const T &y) { x = min(x, y); }
template <typename T> il void cmax(T &x, const T &y) { x = max(x, y); }

namespace {
constexpr int MAXN = 8005;
int Tc, n, m, fa[MAXN], sz[MAXN], f[4005][4005], tmp[2][4005][2], Ans;
vector<int> T[8005];
namespace Sol1 {
int dep[MAXN], f[4005][4005], tmp[2][4005][2], Ans;
void dfs1(int x) {
  sz[x] = 1, dep[x] = dep[fa[x]] + 1;
  for (int v : T[x])
    dfs1(v);
  if (T[x].empty()) {
    f[x][1] = f[x][0] = 1;
    return;
  }
  if (dep[x] == 2) {
    For(i, 1, ssz(T[x]))
      f[x][ssz(T[x]) - i + 1] = f[x][ssz(T[x]) - i + 2] = ssz(T[x]) + 2;
    return;
  }
  assert(x == 1);
  memset(tmp[0], -1, sizeof tmp[0]);
  For(i, 0, n) tmp[0][i][0] = 0;
  int o = 0;
  for (int v : T[x]) {
    memset(tmp[o ^ 1], -1, sizeof tmp[o ^ 1]);
    For(i, 0, n) {
      if (~f[v][i] && ~tmp[o][i][0])
        cmax(tmp[o ^ 1][i][1], f[v][i] + tmp[o][i][0]);
      if (i)
        cmax(f[v][i], f[v][i - 1]);
      if (~f[v][i]) {
        if (~tmp[o][i][0])
          cmax(tmp[o ^ 1][i][0], f[v][i] + tmp[o][i][0]);
        if (~tmp[o][i][1])
          cmax(tmp[o ^ 1][i][1], f[v][i] + tmp[o][i][1]);
      }
    }
    o ^= 1;
  }
  For(i, 0, n) if (~tmp[o][i][1]) cmax(Ans, tmp[o][i][1] + i + 1);
}
void solve() {
  memset(f, -1, sizeof f);
  Ans = 0, dfs1(1);
  cout << Ans << '\n';
}
}

void Main() {
  cin.tie(0)->sync_with_stdio(0);
  cin >> Tc;
  while (Tc--) {
    cin >> n >> m, Ans = 0;
    For(i, 1, n) T[i].clear();
    memset(f, -1, sizeof f);
    memset(sz, 0, sizeof sz);
    For(i, 2, n) cin >> fa[i], T[fa[i]].eb(i);
    dfs1(1);
    cout << Ans << '\n';
  }
}
}

int main() { return Main(), 0; }