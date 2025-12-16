#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int tr[8010][2],n,m,siz[8010],dep[8010],vl[8010];
vector<int>g[8010];
void dfs(int u){
	siz[u]=1;int son=0;
	for(int v:g[u]){
		dfs(v);
		dep[u]=max(dep[u],dep[v]);
		siz[u]+=siz[v];
		if(!son||tr[v][1]>tr[son][1])son=v;
		tr[u][0]=max(tr[u][0],vl[v]);
	}
	tr[u][0]=vl[u]=max({tr[u][0],tr[son][1],dep[u]});
	dep[u]++;
	tr[u][0]++;
	tr[u][1]=tr[son][1]+siz[u];
	for(int v:g[u]){
		tr[u][0]+=max(tr[v][0],tr[v][1]);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	int t;cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)g[i].clear();
		for(int i=2,u;i<=n;i++)cin>>u,g[u].push_back(i);
		dfs(1);
		cout<<max(tr[1][0],tr[1][1])-1<<"\n";
		for(int i=1;i<=n;i++)tr[i][0]=tr[i][1]=dep[i]=siz[i]=vl[i]=0;
	}
	return 0;
}

