#include<bits/stdc++.h>
#define FILE(x) freopen(#x".in","r",stdin), freopen(#x".out","w",stdout)
#define emp emplace_back
using namespace std;
using ll=long long;
const int kn = 22;
int n, m, N, f[kn][1<<18], g[kn][1<<18];
vector<int> c[kn];

inline int lb(const int &x){
	return -x & x;
}
void dfs(int u, int b){
	f[u][0] = 0;
	for(auto v: c[u]){
		if(v == b) continue;
		dfs(v, u);
		for(int j1=N-1; j1>=0; --j1){
			for(int j2=0; j2<N; ++j2){
				g[u][j1|j2] = max(g[u][j1|j2], f[u][j1] + g[v][j2]);
			}
		}
		for(int j=N-1; j>=0; --j){
			f[u][j] = g[u][j];
		}
	}
	for(int j=N-1; j>=0; --j){
		for(int k=0; k<n; ++k){
			int jj = j | (1 << k);
			g[u][jj] = max(g[u][jj], f[u][j] + (int)log2(lb(~jj)));
		}
	}
}

inline void _solv(){
	cin >> n >> m;
	N = (1 << n);
	memset(f, 0xc1, sizeof f);
	memset(g, 0xc1, sizeof g);
	for(int i=1; i<=n; ++i){
		c[i].clear();
	}
	for(int i=2; i<=n; ++i){
		int x; cin >> x;
		c[x].emp(i);
		c[i].emp(x);
	}
//	if(n > 5) return;
//	printf("\n");
	dfs(1, 0);
	int ans = 0;
	for(int k=0; k<N; ++k) ans = max(ans, g[1][k]);
	printf("%d\n", ans);
}
signed main(){
	FILE(tree); //
	cin.tie(0)->ios::sync_with_stdio(false);
	int T; cin >> T;
	while(T--) _solv();
	return 0;
}
