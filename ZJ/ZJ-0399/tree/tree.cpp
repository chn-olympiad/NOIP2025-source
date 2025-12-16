#include <bits/stdc++.h>
using namespace std;
int p[8010];
vector<int>g[8010];
int sz[8010];
int f[8010];
int ans=0;
void dfs(int u){
	int cnt=0;
	int mx=0;
	for(int i=0;i<(int)g[u].size();i++){
		int v=g[u][i];
		if(g[v].size()==0){
			if(cnt==0)ans++;
			f[v]=cnt;
			cnt++;
		}else{
			dfs(v);
			mx=max(mx,f[v]);
		}
	}
	f[u]=mx+1;
	ans+=(mx+2);
}
int main(){
	freopen("tree1.in","r",stdin);
//	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--){
		ans=0;
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			g[i].clear();
		}
		for(int i=2;i<=n;i++){
			scanf("%d",&p[i]);
			g[p[i]].push_back(i);
		}
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}
