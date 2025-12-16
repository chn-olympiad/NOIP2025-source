#include<iostream>
#include<cstdio>
#include<vector>
using namespace std;
int t,n,m,u,ans,sum;
int co[15],vis[15];
vector<int> g[15],ss[15];
void work(int u,int fa){
	int i,j;
	for(i=0;i<g[u].size();i++){
		int v=g[u][i];
		if(v==fa)continue;
		work(v,u);
		for(j=0;j<ss[v].size();j++)ss[u].push_back(ss[v][j]);
	}
	for(i=0;i<=n;i++)vis[i]=0;
	for(i=0;i<ss[u].size();i++)vis[ss[u][i]]=1;
	for(i=0;i<=n+1;i++){
		if(!vis[i]){
			sum+=i;
			break;
		}
	}
}
void dfs(int s){
	if(s==n){
		for(int i=1;i<=n;i++){
			ss[i].clear();
			ss[i].push_back(co[i]);
		}
		sum=0;
		work(1,-1);
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<=n;i++){
		co[s+1]=i;
		dfs(s+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int i;
	cin>>t;
	while(t--){
		scanf("%d%d",&n,&m);
		ans=0;
		for(i=1;i<=n;i++)g[i].clear();
		for(i=2;i<=n;i++){
			scanf("%d",&u);
			g[i].push_back(u);
			g[u].push_back(i);
		}
		dfs(0);
		printf("%d\n",ans);
	}
}
