#include<bits/stdc++.h>
using namespace std;

#define int long long
const int N = 4e2 + 5, inf = 1e15;
int T, n, dep, p[N], f[N][N][N], siz[N], ans, son[N], m;
int F[N][N], pre[N][N], suf[N][N], Ps[N], Ss[N], h[N], g[N][N], gg[N][N];
vector<int> to[N];

inline void MAX(int &a, int b) {a = (a < b ? b : a);}
inline void dfs(int u){
	siz[u] = 1;
	for(auto v : to[u]) dfs(v), siz[u] += siz[v];
	for(int i = 0; i <= siz[u]; ++i)
		for(int j = 0; i + j <= siz[u]; ++j) f[u][i][j] = -inf;
	if(to[u].empty()) {f[u][1][0] = 1, f[u][0][1] = 0;}
	else{
		
		m = 0; for(auto v : to[u]) son[++m] = v;
		
		int ps = 0, ss = 0;
		pre[0][0] = 0;
		for(int i = 1; i <= m; ++i){
			for(int j = 0; j <= ps + siz[son[i]]; ++j) pre[i][j] = -inf;
			for(int j = 0; j <= ps; ++j) 
				for(int k = 0; k <= siz[son[i]]; ++k) MAX(pre[i][j + k], pre[i - 1][j] + F[son[i]][k]);
			ps += siz[son[i]], Ps[i] = ps;
		}
		suf[m + 1][0] = 0, Ss[m + 1] = 0;
		for(int i = m; i; --i){
			for(int j = 0; j <= ss + siz[son[i]]; ++j) suf[i][j] = -inf;
			for(int j = 0; j <= ss; ++j)
				for(int k = 0; k <= siz[son[i]]; ++k) MAX(suf[i][j + k], suf[i + 1][j] + F[son[i]][k]); 
			ss += siz[son[i]], Ss[i] = ss;
		} 
		
		for(int i = 1; i <= m; ++i){
			for(int p = 0; p <= Ps[i - 1] + Ss[i + 1]; ++p) h[p] = -inf;
			for(int j = 0; j <= Ps[i - 1]; ++j)
				for(int k = 0; k <= Ss[i + 1]; ++k)
					MAX(h[j + k], pre[i - 1][j] + suf[i + 1][k]);
			for(int j = 0; j <= siz[son[i]]; ++j)
				for(int k = 0; j + k <= siz[son[i]]; ++k)
					for(int p = 0; p <= Ps[i - 1] + Ss[i + 1]; ++p)
						MAX(f[u][j][k + p + 1], f[son[i]][j][k] + h[p]);
		}
		for(int i = siz[u]; i; --i)
			for(int j = 0; i + j <= siz[u]; ++j)
				MAX(f[u][j + 1][i - 1], f[u][j][i]);
		for(int i = 0; i <= siz[u]; ++i)
			for(int j = 0; i + j <= siz[u]; ++j)
				f[u][i][j] += i;
	}
	for(int i = 0; i <= siz[u]; ++i){
		F[u][i] = -inf;	
		for(int j = 0; i + j <= siz[u]; ++j) MAX(F[u][i], f[u][j][i]);
	}
}	
signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> T;
	while(T--){
		scanf("%lld%lld", &n, &dep);
		for(int i = 1; i <= n; ++i) to[i].clear();
		for(int i = 2; i <= n; ++i) scanf("%lld", &p[i]);
		for(int i = 2; i <= n; ++i) to[p[i]].push_back(i);
		dfs(1);
		ans = 0;
		for(int i = 0; i <= n; ++i) ans = max(ans, F[1][i]);
		printf("%lld\n", ans);
	}
	return 0;
}
