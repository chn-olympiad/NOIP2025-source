#include <bits/stdc++.h>
#define int long long

using namespace std;

const int MAXN = 8e3 + 10, MAXN1 = 20, MAXX = (1 << 18) + 1;

int t, n, m, val[MAXN], dep[MAXN], s[MAXN], id[MAXN], p[MAXN], ans;
int dp[MAXN1][MAXX];
vector<int> g[MAXN];

void dfs(int x){
  for(int xx: g[x]){
    dep[xx] = dep[x] + 1;
    dfs(xx);
  }
}

void dfs2(int x){
  for(int xx: g[x]){
    dfs2(xx);
    val[x] = max(val[xx] + 1, val[x]);
  }
  if(g[x].size() || val[x] == 0) ans += val[x] + 1;
}

void Cl(){
  for(int i = 1; i <= n; i++){
    val[i] = 0, g[i].clear();
    dep[i] = 0, s[i] = 0;
  }
  ans = 0;
}

void Solve(){
  Cl();
  cin >> n >> m;
  for(int i = 2, x; i <= n; i++){
    cin >> x;
    g[x].push_back(i);
    p[i] = x;
  }
  dfs(1);
  for(int i = 1; i <= n; i++){
    if(!g[i].size()) val[i] = s[p[i]], s[p[i]]++;
  }
  dfs2(1);
  cout << ans << '\n';
}

signed main(){
  ios::sync_with_stdio(0), cin.tie(0);
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  cin >> t;
  while(t--){
    Solve();
  }
  return 0;
}
