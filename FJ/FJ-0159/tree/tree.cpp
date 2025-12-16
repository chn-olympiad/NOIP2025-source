#include<iostream>
#include<vector>
#include<cstdio>
#include<bitset>
using namespace std;
/*
ÄÃ²¿·Ö·Ö
 
*/
const int MAXN = 8005;
int T,n,m;
long long ans,bfs3ans;
vector<int> G[MAXN];
int fa[MAXN],siz[MAXN],dep[MAXN];
int col[MAXN];
void dfs(int u){
	siz[u] = 1;
	for(int i = 0;i<G[u].size();i++){
		int v = G[u][i];
		if(v == fa[u])continue;
		dep[v] = dep[u]+1;
		dfs(v);
		siz[u]+=siz[v];
	}
}
bitset<11> dfs3(int u){
	bitset<11> bits;
	bits[col[u]] = 1;
	for(int i = 0;i<G[u].size();i++){
		int v = G[u][i];
		if(v == fa[u])continue;
		bits = bits | dfs3(v);
	}
	for(int i = 0;;i++){
		if(bits[i] == 0){
			bfs3ans+=i;
			break;
		}
	}
	return bits;
}
int dfs2(int i){
	if(i>n){
		dfs3(1);
		int ret = bfs3ans;
		bfs3ans = 0;
		return ret;
	}
	int ret = 0;
	for(int j = 0;j<n;j++){
		col[i] = j;
		ret = max(ret,dfs2(i+1));
	}
	return ret;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		ans = 0;
		cin>>n>>m;
		if(m==1){
			cout<<n+1<<endl;
			continue;
		}
		for(int i = 1;i<=n;i++)G[i].clear();
		for(int i = 2;i<=n;i++){
			int p;
			cin>>p;
			fa[i] = p;
			G[i].push_back(p);
			G[p].push_back(i);
		}
		dfs(1);
		cout<<dfs2(1)<<endl;
	}
	return 0;
} 
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
