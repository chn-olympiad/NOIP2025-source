#include<bits/stdc++.h>
using namespace std;
const int N=8050;
int m,p[N],d[N],son[N],dp[N],col[N];
vector<int> g[N];
bool cmp(int x,int y) {
	return son[x]>son[y];
}
void build(int u,int fa) {
	d[u]=d[fa]+1;
	if(d[u]==m) dp[u]=1;
	son[u]=1;
	for(int i=0;i<g[u].size();i++) {
		int v=g[u][i];
		build(v,u);
		son[u]+=son[v];
	}
	if(d[u]==m-1) dp[u]=son[u];
	return;
}
void dfs(int u) {
	sort(g[u].begin(),g[u].end());
	int add=0;
	dp[u]=1;
	for(int i=0;i<g[u].size();i++) {
		int v=g[u][i];
		if(dp[v]>son[v]) {
			dp[u]+=dp[v];
			col[u]=max(col[u],col[v]);
		} else {
			add+=son[v];
		}
	}
	col[u]+=add;
	dp[u]+=col[u];
	return;
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--) {
		int n;
		cin>>n>>m;
		for(int i=2;i<=n;i++) {
			cin>>p[i];
			g[p[i]].push_back(i);
		}
		d[0]=-1;
		build(1,0);
		if(m==1) cout<<son[1]<<endl;
		else {
			dfs(1);
			cout<<dp[1]<<endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
