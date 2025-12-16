#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int x = 0; bool f = 1; char c = getchar();
	for(; !isdigit(c); c = getchar()) if(c == '-') f = 0;
	for(; isdigit(c); c = getchar()) x = (x << 1) + (x << 3) + (c ^ 48);
	return f ? x : -x;
}
const int N = 360 + 10, inf = 1e9;
int n, m;
vector<int> e[N];
int f[N][N][N], g[N][N][N], siz[N];
void dfs(int x){
	siz[x] = 1;
	for(int i = 0; i <= n; i++)
		for(int k = 0; k <= n; k++)
			f[x][i][k] = g[x][i][k] = -inf;
	f[x][0][1] = 0;
	for(auto y : e[x]){
		dfs(y);
		for(int i = 0; i <= siz[x]; i++){
			for(int j = 0; j <= siz[y]; j++)
				for(int k = 0; k <= siz[x]; k++)
					g[x][max(i, j)][k] = max(g[x][max(i, j)][k], f[x][i][k] + f[y][j][0]);
			for(int k = 0; k <= siz[x]; k++)
				g[x][i][k + siz[y]] = max(g[x][i][k + siz[y]], f[x][i][k]);
		}
		siz[x] += siz[y];
		for(int i = 0; i <= siz[x]; i++)
			for(int k = 0; k <= siz[x]; k++)
				f[x][i][k] = g[x][i][k], g[x][i][k] = -inf;
	}
	for(int i = 0; i <= siz[x]; i++)
		for(int k = 0; k + i <= siz[x]; k++)
			g[x][i + k][0] = max(g[x][i + k][0], f[x][i][k] + i + k);
	for(int i = 0; i <= siz[x]; i++)	f[x][i][0] = g[x][i][0], g[x][i][0] = 0;
}
void work(){
	n = read(), m = read();
	for(int i = 2; i <= n; i++){
		int p = read();
		e[p].push_back(i);
	}
	dfs(1);
	int ans = 0;
	for(int i = 0; i <= n; i++)	ans = max(ans, f[1][i][0]), e[i].clear();
	cout << ans << '\n';
}
signed main(){
	freopen("tree.in", "r", stdin), freopen("tree.out", "w", stdout);
//	freopen(".in", "r", stdin), freopen(".out", "w", stdout);
	for(int t = read(); t; t--)	work();
	return 0;
}
/*
1
4 1
1 2 3
*/
