#include <bits/stdc++.h>
#define int long long

using namespace std;

const int kN = 8005, kM = 805;

vector <int> e[kN];
int tmp[kN], dep[kN], maxi[kN];
int T, n, m;
void DFS (int cur, int fath, int d) {
  dep[cur] = d;
  maxi[cur] = d;
  for (int i : e[cur]) DFS (i, cur, d + 1), maxi[cur] = max (maxi[cur], maxi[i]);
}
void Work () {
  DFS (1, 0, 1);

  int ans = 0;
  for (int i = 1; i <= n; ++i) {
    ans += maxi[i] - dep[i] + 1;
  }
  cout << ans << '\n';
}

signed main () {
  freopen ("tree.in", "r", stdin);
  freopen ("tree.out", "w", stdout);
  ios::sync_with_stdio (0);
  cin.tie (0);

  for (cin >> T; T--; ) {
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) e[i].clear ();
    for (int i = 2, x; i <= n; ++i) {
      cin >> x;
      e[x].push_back (i);
    }
    Work ();
  }
  return 0;
}