#include<bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int MAXN = 8005;
ll n, m, p[8005], head[MAXN], ver[MAXN], Next[MAXN], tot, ans, vl[8005];
bool b[8004];
void Add(int x, int y) {
  ver[++tot] = y, Next[tot] = head[x], head[x] = tot;
}
void dfs(int x) {
  b[vl[x]] = 1;
  for(int i = head[x]; i; i = Next[i]) dfs(ver[i]);
}
void Solve(int x) {
  if(x == 0) {
    ll u = 0;
    for(int i = 1; i <= n; ++i) {
      memset(b, 0, sizeof(b));
      dfs(i);
      int j = 0;
      while(b[j]) ++j;
      u += j;
    }
    ans = max(ans, u);
    return;
  }
  ll Max = -1;
  for(int i = head[x]; i; i = Next[i])
    Max = max(Max, vl[ver[i]]);
  for(int i = Max + 1; i < n; ++i) vl[x] = i, Solve(x - 1);
}
void solve() {
  cin >> n >> m;
  for(int i = 2; i <= n; ++i) cin >> p[i], Add(p[i], i);
  Solve(n);
  cout << ans << endl;
}
int main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  int t;
  cin >> t;
  while(t--) {
    solve();
  }
  return 0;
}
