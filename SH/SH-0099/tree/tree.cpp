#include<bits/stdc++.h>
using namespace std;
const int N=8008;
int T,n,m,dm,ans,p[N],d[N],sz[N];
vector<int> to[N]; 
void dfs(int u,int fa){
	d[u]=d[fa]+1,sz[u]=1,dm=max(dm,d[u]);
	for(int v=2;v<=n;++v)if(p[v]==u)
		dfs(v,u),sz[u]+=sz[v];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T),d[0]=-1;
	while(T--){
		scanf("%d%d",&n,&m),dm=ans=0;
		for(int i=2;i<=n;++i)scanf("%d",&p[i]);
		dfs(1,0);
		for(int i=1;i<=n;++i)if(d[i]<dm)ans+=sz[i];
		printf("%d\n",ans);
	}
	return 0;
}
