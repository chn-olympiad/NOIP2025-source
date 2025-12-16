#include<bits/stdc++.h>
using namespace std;
int n,m,fa[8010],sz[8010],f[410][410][410],f2[410][410],g[410],h[410];
vector<int>G[8010];
void solve(){
   scanf("%d%d",&n,&m);
   for(int i=1;i<=n;i++)G[i].clear();
   for(int i=2;i<=n;i++)scanf("%d",&fa[i]),G[fa[i]].push_back(i);
   for(int i=n;i>=1;i--)sz[fa[i]]+=++sz[i];
   for(int i=n;i>=1;i--){
      f[i][0][0]=0,g[0]=0;
      int s=0;
      for(int v:G[i]){
         for(int i=0;i<=s+sz[v];i++)h[i]=-1e9;
         for(int i=0;i<=s;i++)for(int j=0;j<=sz[v];j++){
            h[i+j]=max(h[i+j],g[i]+h[j]);
         }
      }
   }
}
int main(){
   freopen("tree.in","r",stdin);
   freopen("tree.out","w",stdout);
   int T;for(scanf("%*d%d",&T);T--;)solve();
   return 0;
}