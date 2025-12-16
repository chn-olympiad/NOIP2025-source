#include<bits/stdc++.h>
using namespace std;
const int N = 20, N2 = 1e5+5;
int T, n, m, f[N][1<<18];
int v[N], flg[N][N], ans;
vector<int>g[N];
void dfs(int u, int fa){
	for(int i = 0; i <= n; i++) flg[u][i] = 0;
	flg[u][v[u]] = 1;
	for(auto v:g[u]) if(v != fa){
		dfs(v, u);
		for(int i = 0; i <= n; i++){
			flg[u][i] |= flg[v][i];
		}
	} for(int i = 0; i <= n; i++) if(!flg[u][i]){
		ans += i;
		break;
	}
}
int rs;
void dfs2(int u){
	if(u == n+1){
		ans = 0;
		dfs(1, 0);
		rs = max(rs, ans);	
		return;
	}
	for(int i = 0; i <= n; i++) v[u] = i, dfs2(u+1);
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> T;
	while(T--){
		cin >> n >> m; rs = 0;
		for(int i = 1; i <= n; i++) g[i].clear();
		for(int i = 1; i < n; i++){
			int u, v; cin >> u >> v;
			g[u].push_back(v);
			g[v].push_back(u);
		} dfs2(1);
		cout << rs << '\n';
	}
	return 0;
}
