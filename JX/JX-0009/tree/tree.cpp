#include <bits/stdc++.h>
using namespace std;
template <class T> inline bool cmin(T &x, const T y) { if (x > y) return x = y, true; return false; }
template <class T> inline bool cmax(T &x, const T y) { if (x < y) return x = y, true; return false; }
constexpr int N = 8009;
int n, m, fa[N], a[N], cnt[N], ans;
vector<int> es[N];
void get(int x, int z) {
  for (int y : es[x]) get(y, z);
  cnt[a[x]] += z;
}
int calc(int x) {
  int res = 0;
  for (int y : es[x]) {
    res += calc(y);
  }
  get(x, 1);
  int mex = 0;
  while (mex < n && cnt[mex]) ++mex;
  get(x, -1);
  return mex + res;
}
void dfs(int p) {
  if (p > n) {
    // if (calc(1) == 13) {
    //   for (int i = 1; i <= n; ++i) cerr << a[i] << ' ';
    //   cerr << '\n';
    // }
    return cmax(ans, calc(1)), void();
  }
  for (int i = 0; i < n; ++i) a[p] = i, dfs(p + 1);
}
signed main() {
#ifndef LOCAL
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
#endif
  cin.tie(nullptr)->sync_with_stdio(false);
  int tt;
  cin >> tt;
  while (tt--) {
    cin >> n >> m, ans = 0;
    for (int i = 1; i <= n; ++i) es[i].clear();
    for (int i = 2; i <= n; ++i) cin >> fa[i], es[fa[i]].push_back(i);
    a[1] = 0;
    for (int i = 2; i <= n; ++i) a[i] = i - 2;
    // do {
    //   cmax(ans, calc(1));
    // } while (next_permutation(a + 1, a + n + 1));
    dfs(1);
    cout << ans << '\n';
  }
}