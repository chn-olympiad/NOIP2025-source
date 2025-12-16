#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

#define cfor(i, a, b) for (int i = a; i <= b; i++)
#define ofor(i, a, b) for (int i = a; i < b; i++)
#define bfor(i, a, b) for (int i = a; i >= b; i--)
#define mset(a, x) memset(a, x, sizeof(a))
const int X = 8e3 + 5;
// const int inf = 0x3f3f3f3f;

int T, n, m;
int fa[X];
vector<int> to[X];
int a[X];
bitset<X> f[X];

int sum, ans;

void dfs2(int u) {
  f[u][a[u]] = 1;
  for (int v: to[u]) {
    dfs2(v);
    f[u] |= f[v];
  }
  cfor (i, 0, n) {
    if (f[u][i] == 0) {
      sum += i;
      break;
    }
  }
  return;
}

void solve() {
  sum = 0;
  cfor (i, 1, n) f[i].reset();
  dfs2(1);
  ans = max(ans, sum);
  return;
}

void dfs(int pos) {
  if (pos == n + 1) {
    solve();
    return;
  }
  cfor (i, 0, n - 1) {
    a[pos] = i;
    dfs(pos + 1);
  }
  return;
}

int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  ios::sync_with_stdio(false); cin.tie(nullptr);
  cin >> T;
  while (T--) {
    cin >> n >> m;
    cfor (i, 1, n) to[i].clear();
    cfor (i, 2, n) {
      cin >> fa[i];
      to[fa[i]].push_back(i);
    }
    ans = 0;
    dfs(1);
    cout << ans << "\n";
  }
  return 0;
}