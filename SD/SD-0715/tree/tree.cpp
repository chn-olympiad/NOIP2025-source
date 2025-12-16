#include<bits/stdc++.h>
using namespace std;
using i64 = long long;
using u64 = unsigned long long;
#define N 8005
#define int long long
int n,m,sz[N],d[N];
int f[N],g[N];
vector<int> G[N];
bool cmp(int x,int y){
	return sz[x] > sz[y];
}
void dfs1(int u,int fa){
	sz[u] = 1;
	d[u] = d[fa] + 1;
	for(auto v : G[u]){
		if(v == fa)continue;
		dfs1(v,u);
		sz[u] += sz[v];
	}
	sort(G[u].begin(),G[u].end(),cmp);
}
void dfs(int u,int fa){
	g[u] = 0;
	f[u] = 1;
	int cnt = 0;
	for(auto v : G[u]){
		if(v == fa)continue;
		++cnt;
		dfs(v,u);
		if(cnt == 1){
			g[u] = g[v] + 1;
			f[u] = f[v];
		}else{
			if(f[v] > sz[v] * d[u]){
				f[u] += f[v];
				g[u] = max(g[u],g[v]);
			}else{
				g[u] = g[u] + sz[v];
			}
		}
	}
	f[u] += g[u];
}
void solve(){
	cin >> n >> m;
	memset(sz,0,sizeof(sz));
	memset(d,0,sizeof(d));
	memset(f,0,sizeof(f));
	memset(g,0,sizeof(g));
	for(int i = 1; i <= n; i++)G[i].clear();
	for(int i = 2; i <= n; i++){
		int u;
		cin >> u;
		G[u].push_back(i);
		G[i].push_back(u);
	}
	dfs1(1,0);
	dfs(1,0);
	cout << f[1] << '\n';
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int T;
	cin >> T;
	while(T--){
		solve();
	}
	return 0;
}

