#include <bits/stdc++.h>
using namespace std;
const int N = 8005;
int t, n, m, a[N], f[N], c, s;
vector<int> e[N];
void S(int u) {
  f[u] = (1 << a[u]);
  for (int v : e[u]) S(v), f[u] |= f[v];
  for (int i = 0; i <= n; i++)
    if (!((f[u] >> i) & 1)) { c += i; break; }
}
void D(int x) {
  if (x > n) {
    fill(f + 1, f + n + 1, 0);
    c = 0, S(1), s = max(s, c);
    return;
  }
  for (int i = 0; i <= n; i++) a[x] = i, D(x + 1);
}
int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  for (cin >> t; t; t--) {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) e[i].clear();
    for (int i = 2, x; i <= n; i++) {
      cin >> x, e[x].push_back(i);
    }
    s = 0, D(1), cout << s << "\n";
  }
  return 0;
}