#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll kM = 2e5 + 5;
ll q, n, m, dis[kM], tmp[kM], ans, ma = 0, p[kM];
ll cnt, ed[kM], ne[kM << 1], to[kM << 1], g[kM];
void add(ll u, ll v){
  ne[++cnt] = ed[u], ed[u] = cnt, to[cnt] = v;
  return;
}
void dfs(ll rt, ll fa){
  dis[rt] = dis[fa] + 1;
  ma = max(ma, dis[rt]);
  for(ll i = ed[rt]; i; i = ne[i]){
    if(to[i] != fa){
      dfs(to[i], rt);
      if(dis[rt] <= 1) tmp[rt] += (tmp[to[i]] == 0);
    }
  }
  return;
}
int main(){
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  cin >> q;
  while(q--){
    cin >> n >> m;
    dis[0] = -1, ma = 0;
    for(ll i = 2, u; i <= n; i++){
      cin >> u;
      add(u, i), add(i, u);
    }
    dfs(1, 0);
    m = ma;
    if(m == 2){
      ll ans = 0, ma = 0;
      for(ll i = ed[1]; i; i = ne[i]){
        ma = max(tmp[to[i]] + 1, ma);
        if(tmp[to[i]]) ans += tmp[to[i]] + 2;
      }
      ans += ma + tmp[1] + 1;
      cout << ans << "\n";
      for(ll i = 1; i <= n; ed[i] = tmp[i] = 0, i++);
      continue;
    }
    if(m == 1){
      ll ans = 0;
      ans = 1 + n;
      cout << ans << "\n";
      for(ll i = 1; i <= n; ed[i] = tmp[i] = 0, i++);
      continue;
    }
    cout << (m + 1) * (m + 2) / 2 << "\n";
    for(ll i = 1; i <= n; ed[i] = tmp[i] = 0, i++);
  }
  return 0;
}