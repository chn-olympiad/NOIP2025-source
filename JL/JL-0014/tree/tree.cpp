#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
// #define int LL
inline int lowbit(int x) { return x & -x; }
const int maxn = 20; 
const int INF = -0x3f3f3f3f;
vector<int>e[maxn];
int n, m, fa[maxn], w[maxn]; 
int ful, ans;
inline int cmx(int& x, int y) {
  if(y > x) x = y; return x; 
}
inline pair<int, int> calc(int u) { // state w
  int st = 0, w = 0;
  for(int v : e[u]) {
    auto [st1, w1] = calc(v);
    st |= st1, w += w1;
  }
  st |= (1 << ::w[u]);
  w += __lg(lowbit(ful ^ st));
  return {st, w}; 
}
inline void dfs(int u) {
  if(u == n + 1) {
    ans = max(ans, calc(1).second);
    return ;
  }
  for(int i = 0; i <= n + 1; ++ i) w[u] = i, dfs(u + 1); 
}
inline void solve() {
  cin >> n >> m;
  ans = 0; 
  ful = INT_MAX; 
  for(int i = 1; i <= n; ++ i) e[i].clear(); 
  for(int i = 2; i <= n; ++ i) {
    cin >> fa[i];
    e[fa[i]].emplace_back(i); 
  }
  dfs(1);
  cout << ans << '\n'; 
}
signed main() { 
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  ios::sync_with_stdio(false);
  cin.tie(0), cout.tie(0);
  int T; cin >> T;
  while(T--) solve(); 
  return 0; 
}