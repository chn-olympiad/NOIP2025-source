
#include <bits/stdc++.h>
using namespace std;
using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

#define tick (clock() * 1000 / CLOCKS_PER_SEC)
mt19937_64 MT(time(nullptr));
inline i64 MTin(i64 l, i64 r) { return l + (i64)(MT() % (r - l + 1)); }

constexpr int N = 8005;
int T, n, m;
int ans, p[N];
int col[205];
int tmp[205][205];

void dfs(int i) {
  if (i > n) {
    int cur = 0;
    for (int u = 1; u <= n; u++) {
      for (int j = 0; j <= n; j++) tmp[u][j] = 0;
      tmp[u][col[u]] = 1;
    }
    for (int u = n; u >= 2; u--) {
      for (int j = 0; j <= n; j++) if (tmp[u][j]) tmp[p[u]][j] = 1;
    }
    for (int u = 1; u <= n; u++) {
      int pt = 0;
      while (tmp[u][pt]) pt++;
      cur += pt;
    }
    ans = max(ans, cur);
  } else {
    for (int j = 0; j < n; j++) {
      col[i] = j;
      dfs(i + 1);
    }
  }
}

inline void solve() {
  cin >> n >> m;
  for (int i = 2; i <= n; i++) cin >> p[i];
  ans = 0;
  dfs(1);
  cout << ans << "\n";
}

int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> T;
  while (T--) solve();
  return 0;
}