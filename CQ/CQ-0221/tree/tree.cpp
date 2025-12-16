#include<bits/stdc++.h>
using namespace std;
const int N = 360 + 10, M = 4000 + 10, inf = -1000000000;
vector<int> son[M];
int t, n, m, ans, p[M], siz[M], gg[N], ff[N][N], g[N][N], f[N][N][N];
int pff[M][2], pgg[M][2], dpf[M][2], dpg[M][2], pf[M][M], pg[M][M];
inline void dfs(int x){
	for(int v : son[x]) dfs(v);
	for(int i = 0;i <= 1;i = -~i){
		g[x][i] = inf;
		for(int j = 0;j <= 1;j = -~j) f[x][i][j] = inf;
	}
	siz[x] = 1, g[x][1] = f[x][0][1] = f[x][1][0] = 0;
	for(int v : son[x]){
		int ma = siz[x] + siz[v];
		for(int i = 0;i <= ma;i = -~i){
			gg[i] = inf;
			for(int j = 0;j <= ma;j = -~j) ff[i][j] = inf;
		}
		for(int i = 0;i <= siz[x];i = -~i){
			for(int j = 0;j <= siz[v];j = -~j) gg[i + j] = max(gg[i + j], g[x][i] + g[v][j]);
		}
		for(int i = 0;i <= siz[x];i = -~i){
			for(int j = 0;i + j <= siz[x];j = -~j){
				for(int k = 0;k <= siz[v];k = -~k){
					ff[i][j + k] = max(ff[i][j + k], f[x][i][j] + g[v][k]);
				}
			}
		}
		for(int i = 0;i <= siz[v];i = -~i){
			for(int j = 0;i + j <= siz[v];j = -~j){
				for(int k = 0;k <= siz[x];k = -~k){
					ff[i][j + k] = max(ff[i][j + k], f[v][i][j] + g[x][k]);
				}
			}
		}
		for(int i = 0;i <= ma;i = -~i){
			g[x][i] = gg[i];
			for(int j = 0;j <= ma;j = -~j) f[x][i][j] = ff[i][j];
		}
		siz[x] = ma;
	}
	for(int i = 0;i <= siz[x];i = -~i){
		for(int j = 0;i + j <= siz[x];j = -~j){
			f[x][i + j][0] = max(f[x][i + j][0], f[x][i][j]);
			f[x][i][j] += i, g[x][j] = max(g[x][j], f[x][i][j]);
		}
	}
	return ;
}
inline void dfs2(int x){
	for(int v : son[x]) dfs2(v);
	siz[x] = dpf[0][0] = dpg[0][0] = dpf[0][1] = dpg[0][1] = 0;
	for(int v : son[x]){
		int ma = siz[x] + siz[v];
		for(int i = 0;i <= ma;i = -~i) pff[i][0] = pff[i][1] = pgg[i][0] = pgg[i][1] = inf;
		for(int i = 0;i <= siz[x];i = -~i){
			for(int j = 0;j <= siz[v];j = -~j){
				pff[i + j][0] = max(pff[i + j][0], dpf[i][0] + pg[v][j]);
				pff[i + j][1] = max(pff[i + j][1], max(dpf[i][1] + pg[v][j], dpf[i][0] + pf[v][j]));
				pgg[i + j][0] = max(pgg[i + j][0], dpg[i][0] + pg[v][j]);
				pgg[i + j][1] = max(pgg[i + j][1], dpg[i][1] + pg[v][j]);
				pgg[i][1] = max(pgg[i][1], dpg[i][0] + pf[v][j] + j);
			}
		}
		for(int i = 0;i <= ma;i = -~i) dpf[i][0] = pff[i][0], dpf[i][1] = pff[i][1], dpg[i][0] = pgg[i][0], dpg[i][1] = pgg[i][1];
		siz[x] = ma;
	}
	siz[x] ++, pf[x][0] = pg[x][0] = 0;
	for(int i = 1;i <= siz[x];i = -~i) pf[x][i] = dpf[i - 1][1] + i, pg[x][i] = dpg[i - 1][1];
	for(int i = siz[x] - 1;i >= 0;i = ~-i) pg[x][i] = max(pg[x][i + 1] + 1, pg[x][i]);
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin>>t;
	while(t --){
		cin>>n>>m;
		for(int i = 1;i <= n;i = -~i) son[i].clear();
		for(int i = 2;i <= n;i = -~i) cin>>p[i], son[p[i]].emplace_back(i);
		if(n <= 360){
			dfs(1), ans = 0;
			for(int i = 0;i <= n;i = -~i) ans = max(ans, g[1][i]);
			cout<<ans<<'\n';	
		}else{
			dfs2(1), ans = 0;
			for(int i = 0;i <= n;i = -~i) ans = max(ans, pf[1][i]);
			cout<<ans<<'\n';
		}
	}
	return 0;
}
