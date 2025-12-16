#include<bits/stdc++.h>
#define fr(a,b,c) for(int a = (b);(a) <= (c);(a) ++)
#define ep emplace
#define eb emplace_back
#define ll long long
#define ull unsigned ll
using namespace std;
const int N = 9000;
// int T,n,m,p[N],f[30][30][30],sz[N],g[30][30][30],tmp[30],a[30];
// vector<int> e[N];
// void sch(int u){
//   sz[u] = 1;
//   int mx = 0;
//   for(auto v : e[u]){
//     sch(v),sz[u] += sz[v],mx = max(mx,sz[v]);
//   }
//   fr(j,0,mx){
//     for(auto v : e[u]){
//       if(sz[v] >= mx){
//         int df = v,ns = sz[v];
//         fr(k,0,ns) tmp[k] = f[v][j][k];
//         for(auto v : e[u]){
//           if(v == df) continue;
          
//         }
//       }
//     }
//   }
// }
int T,n,m,p[N],a[N],ans,tot,ax[N];
vector<int> e[N];
set<int> st[30];
void dfs(int u){
  st[u].clear(),ax[u] = 0;
  st[u].ep(a[u]);
  for(auto v : e[u]){
    dfs(v);
    for(auto w : st[v]) st[u].ep(w);
    ax[u] = max(ax[u],ax[v]);
  }
  while(st[u].count(ax[u])) ax[u] ++;
  tot += ax[u];
}
void sch(int w){
  if(w == n + 1){
    tot = 0;
    dfs(1);
    ans = max(ans,tot);
    return;
  }
  fr(i,0,n){
    if(w != 1 && i == n) continue;
    a[w] = i;
    sch(w + 1);
  }
}
int main(){
  cin.tie(0)->sync_with_stdio(0);
  freopen("tree.in","r",stdin);
  freopen("tree.out","w",stdout);
  cin >> T;
  while(T --){
    ans = 0;
    cin >> n >> m;
    fr(i,1,n) e[i].clear();
    fr(i,2,n) cin >> p[i],e[p[i]].eb(i);
    sch(1);
    printf("%d\n",ans);
  }
  return 0;
}