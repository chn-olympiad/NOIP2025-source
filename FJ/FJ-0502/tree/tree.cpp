#include<bits/stdc++.h>
using namespace std;
int T,n,m;
long long ans;
vector<int> g[50005];
int c[50005],b[50005][25];
long long f[50005];
void dfs2(int x) {
  f[x]=0;
  for(int i=0;i<=n;i++)
    b[x][i]=0;
  b[x][c[x]]=1;
  for(int i=0;i<g[x].size();i++) {
    dfs2(g[x][i]);
    f[x]+=f[g[x][i]];
    for(int j=0;j<=n;j++)
      b[x][j]|=b[g[x][i]][j];
  }
  for(int i=0;i<=n+1;i++)
    if(b[x][i]==0) {
      f[x]+=i;
      break;
	}
}
void dfs1(int k) {
  if(k>n) {
    dfs2(1);
    ans=max(ans,f[1]);
    return;
  }
  for(int i=0;i<=n;i++) {
    c[k]=i;
    dfs1(k+1);
  }
}
int main() {
  freopen("tree.in","r",stdin);
  freopen("tree.out","w+",stdout);
  scanf("%d",&T);
  while(T--) {
    scanf("%d %d",&n,&m);
    for(int i=1;i<=n;i++)
      g[i].clear();
    for(int i=2,fa;i<=n;i++) {
      scanf("%d",&fa);
      g[fa].emplace_back(i);
	}
	ans=0;
    dfs1(1);
    printf("%lld\n",ans);
  }
  fflush(stdout);
}

