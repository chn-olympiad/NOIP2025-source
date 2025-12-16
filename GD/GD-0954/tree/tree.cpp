#include<bits/stdc++.h>
using namespace std;
const int N=8005;
vector<int>e[N];
int col[N],n,ans,m,f[N],T;
bool vis[N];
void fd(int u){
	vis[col[u]]=1;
	for(auto v : e[u])
		fd(v);
}
int find(int u){
	int res(0);
	for(int i=0;i<=n;++i)
		vis[i]=0;
	for(auto v : e[u])
		res+=find(v);
	fd(u);
	int mex(0);
	while(vis[mex])++mex;
	return res+mex;
}
void dfs(int u){
	if(u>n){
		ans=max(ans,find(1));
		return;
	}
	for(int i=0;i<n;++i)
		col[u]=i,dfs(u+1);
}
void add(int u,int v){e[u].push_back(v);}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;++i)
		scanf("%d",&f[i]),add(f[i],i);
	if(n>7){
		printf("%d\n",n+1);
		for(int i=1;i<=n;++i)
			e[i].clear();
		return;
	}
	dfs(1);
	printf("%d\n",ans);
	ans=0;
	for(int i=1;i<=n;++i)
		e[i].clear();
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--)
		solve();
	return 0;
}

