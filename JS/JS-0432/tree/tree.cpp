#include<bits/stdc++.h>
using namespace std;
#define int long long
int t,n,m;
int p[1000005],c[1000005],vis[1000005],cnt,ans;
int siz[1000005];
vector<int> g[1000005];
void d(int u,int fa){
  for(int i=0;i<g[u].size();i++){
    int v=g[u][i];
    if(v==fa)continue;
    d(v,u);
    siz[u]+=siz[v];
  }
  siz[u]++;
}
void bl(int u,int fa,int aim){
  for(int i=0;i<g[u].size();i++){
    int v=g[u][i];
    if(v==fa)continue;
    bl(v,u,aim);
  }
  vis[c[u]]=1;
  if(u!=aim)return;
  for(int i=0;i<=n;++i){
    if(!vis[i]){
        cnt+=i;break;
    }
  }
}
void cal(){
   for(int i=0;i<=n;i++)vis[i]=0;
   cnt=0;
   for(int i=1;i<=n;i++){
     bl(i,p[i],i);
     for(int i=0;i<=n;i++)vis[i]=0;
   }
   //if(cnt==15)for(int i=1;i<=n;i++)cout<<c[i]<<' ';//cout<<endl;
   ans=max(ans,cnt);
}
void dfs(int u){
  if(u==n+1){
    cal();
    return;
  }
  for(int i=0;i<min(c[p[u]],siz[p[u]]);i++){
    c[u]=i;
    dfs(u+1);
  }
}
signed main(){
  freopen("tree.in","r",stdin);
  freopen("tree.out","w",stdout);
  scanf("%lld",&t);
  while(t--){
    scanf("%lld%lld",&n,&m);
    ans=0;
    for(int i=2;i<=n;i++){
        scanf("%lld",&p[i]);
        g[p[i]].push_back(i);
    }
    d(1,0);
    c[0]=n+1;
    siz[0]=n+1;
    dfs(1);
    printf("%lld\n",ans);
    for(int i=1;i<=n;i++){
        g[i].clear();
        c[i]=vis[i]=p[i]=siz[i]=0;
    }
  }
  return 0;
}


