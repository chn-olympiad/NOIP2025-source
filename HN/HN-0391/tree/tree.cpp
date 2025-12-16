#include<bits/stdc++.h>

#define int long long

using namespace std;

const int N = 1e5 + 10;

int T, n, m, sz[N], dp[N], dep[N], d[N];
vector<int> v[N];

void dfs(int x, int fa){
  sz[x] = 1;
  for(int i : v[x]){
    dfs(i, x);
    sz[x] += sz[i];
    dep[x] = max(dep[i] + 1, dep[x]);
  }
  dp[x] = sz[x];
  for(int i : v[x]){
    dp[x] = max(dp[x], dp[i] + sz[x]);
  }
}

void solve(){
  for(int i = 1; i <= n; i++){
    v[i].clear();
  }
  cin >> n >> m;
  for(int i = 2, x; i <= n; i++){
    cin >> x;
    v[x].push_back(i);
  }
  dfs(1, 0);
  vector<int> p;
  int ans = 0;
  for(int i : v[1]){
    ans = max(ans, sz[i] + 1);
    p.push_back(dp[i]);
  }
  for(int i : p){
    ans += i;
  }
  cout << ans << '\n';
}

signed main(){
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
  cin >> T;
  while(T--){
    solve();
  }
  return 0;
}
