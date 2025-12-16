#include <bits/stdc++.h>
using namespace std;
#ifdef LOCAL
#define debug(...) fprintf(stderr, ##__VA_ARGS__)
#else
#define debug(...) void(0)
#define endl "\n"
#endif
using LL = long long;
constexpr int N = 8010, M = 810;
int n, m, fa[N], f[N][M];
basic_string<int> tr[N];
int dfs2(int u, int j, int l) {
  int h[2] = {0, 0};
  for (int v : tr[u]) {
    auto val = f[v][max(j, l)];
    h[1] = max(h[1] + val, h[0] + dfs2(v, j, l + 1));
    h[0] += val;
  }
  return max(h[0], h[1]) + l;
}
void dfs(int u) {
  for (int v : tr[u]) dfs(v);
  for (int j = 0; j <= m; j++) {
    f[u][j] = j;
    for (int v : tr[u]) f[u][j] += f[v][j];
    f[u][j] = max(f[u][j], dfs2(u, j, 1));
  }
}
namespace brtue {
  int f[20][1 << 7], tmp[1 << 7];
  void dfs(int u) {
    for (int i = 0; i < n; i++) f[u][1 << i] = 0;
    for (int v : tr[u]) {
      dfs(v);
      memset(tmp, ~0x3f, sizeof tmp);
      for (int S = 0; S < 1 << n; S++) {
        for (int T = 0; T < 1 << n; T++) {
          tmp[S | T] = max(tmp[S | T], f[u][S] + f[v][T]);
        }
      }
      memcpy(f[u], tmp, sizeof tmp);
    }
    for (int S = 0; S < 1 << n; S++) {
      f[u][S] += __builtin_ctz(~S);
    }
  }
  int main() {
    memset(f, ~0x3f, sizeof f);
    dfs(1);
    cout << *max_element(f[1], f[1] + (1 << n)) << endl;
    return 0;
  }
};
int mian() {
  cin >> n >> m, m += 1;
  for (int i = 1; i <= n; i++) tr[i].clear();
  for (int i = 2; i <= n; i++) cin >> fa[i], tr[fa[i]] += i;
  if (n <= 7) {
    brtue::main();
    return 0;
  }
  dfs(1);
  cout << f[1][0] << endl;
  return 0;
}
int main() {
#ifndef LOCAL
  cin.tie(nullptr)->sync_with_stdio(false);
#ifndef NF
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
#endif
#endif
  int t;
  cin >> t;
  while (t--) mian();
  return 0;
}

