#include<bits/stdc++.h>
using std::cin;
using std::cout;
const int N=8009;
int d[N],p[N][20],sz[N],L,maxson[N];
long long ans;
std::vector<int>son[N];
void dfs(int u,int fa){
	d[u]=d[fa]+1;
	sz[u]=1;
	maxson[u]=0;
	for(int i=1;i<=L;i++)p[u][i]=p[p[u][i-1]][i-1];
	for(int v:son[u]){
		dfs(v,u);
		if(!maxson[u]||sz[v]>sz[maxson[u]])maxson[u]=v;
		sz[u]+=sz[v];
	}
}
void dfssecond(int u,int fa){
	ans+=sz[u];
	if(!maxson[u])return;
	dfssecond(maxson[u],u);
}
int n,m;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T;cin>>T;
	while(T--){
		cin>>n>>m;L=log2(n)+1;
		ans=0;
		for(int i=1;i<=n;i++)son[i].clear();
		for(int i=2;i<=n;i++)cin>>p[i][0],son[p[i][0]].push_back(i);
		dfs(1,0);
		dfssecond(1,0);
		cout<<ans<<'\n';
	}
	return 0;
}

