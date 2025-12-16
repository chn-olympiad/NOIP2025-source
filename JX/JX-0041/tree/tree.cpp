#include<bits/stdc++.h>
using namespace std;
const signed N=100005;
int n,m,f[8008][8008],T,fa[N];
vector<int> s[8008];
int dep[N],a[N];
bool v[N];
void dfs(int u){
  if(fa[u])dep[u]=dep[fa[u]]+1;
  for(int i=0;i<s[u].size();i++)dfs(s[u][i]);
  return;
}
void cover(int u,int val){
  f[u][val]--,f[u][val+1]++;
  for(int i=0;i<s[u].size();i++)cover(s[u][i],val);
  return;
}
signed main(){
  freopen("tree.in","r",stdin);
  freopen("tree.out","w",stdout);
  cin>>T;
  while(T--){
    cin>>n>>m;
    for(int i=2,x;i<=n;i++)cin>>x,s[x].push_back(i),fa[i]=x;
    dfs(1);
    int ans=0;
    for(int i=1;i<=n;i++)f[i][0]=dep[i]+1;
    for(int t=1;t<=n;t++){
      int mx=0,nw=0,c=0;
      for(int i=1;i<=n;i++)if(!v[i])for(int j=0;j<=n;j++)if(f[i][j]>mx||(f[i][j]==mx&&dep[i]>dep[nw]))nw=i,mx=f[i][j],c=j;
      int x=nw;
      while(x){
	if(a[x]==c)cover(x,c),a[x]++,ans++;
	x=fa[x];
      }
      v[nw]=1;
    }
    for(int i=1;i<=n;i++)v[i]=a[i]=0,s[i].clear();
    for(int i=1;i<=n;i++)for(int j=0;j<=n;j++)f[i][j]=0;
    cout<<ans<<'\n';
  }
  return 0;
}
// N=?
// i/j,n/m
