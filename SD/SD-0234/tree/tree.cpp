#include <bits/stdc++.h>
using namespace std;
const int N=8005;
int n,m;
vector<int>vc[N];
int f[N][810],g[N];//da'an max
int h[N];
void dfs1(int u){
	for(int v:vc[u]){
		dfs1(v);
		h[u]=max(h[u],h[v]+1);
	}
}
void dfs(int u){
	int sum=0;
	if(vc[u].size()==0){f[u][0]=g[u]=1;return;}
	for(int v:vc[u]){
//		dep[v]=dep[u]+1;
		dfs(v);
		sum+=g[v];
	}
	for(int i=h[u];i<=m+1;i++){
		for(int v:vc[u]){
			f[u][i]=max(f[u][i],f[v][i-1]+sum-g[v]+i+1);
		}
	}g[u]=0;
	for(int i=h[u];i<=m+1;i++)g[u]=max(g[u],f[u][i]);
}
void sol(){
	cin>>n>>m;
	memset(g,0,sizeof g);
	memset(f,0,sizeof f);
	for(int i=2,fa;i<=n;i++){
		cin>>fa;
		vc[fa].push_back(i);
	}
	dfs1(1);
	dfs(1);
	cout<<g[1]<<'\n';
	for(int i=1;i<=n;i++)vc[i].clear();
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int _T;
	cin>>_T;
	while(_T--)sol();

	return 0;
}

/*

*/
