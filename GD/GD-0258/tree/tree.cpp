#include <bits/stdc++.h>
using namespace std;
const int N = 25;
int T, dp[N][(1<<20)], n, m, fa[N], sz[N];
vector<int> g[N];
int cnt(int x){
	int res = 0;
	while(x){
		res++;
		x &= (x-1);
	}
	return res;
}
void dfs(int u){
	//memset(dp[u], -0x3f3f3f3f, sizeof(dp[u]));
	sz[u] = 1;
	for(int i = 0; i < g[u].size(); i++){
		int v = g[u][i];
		dfs(v);
		sz[u] += sz[v];
	}
	for(int i = 0; i < g[u].size(); i++){
		int v = g[u][i];
		for(int j = 0; j < (1<<n); j++){
			if(cnt(j) >= sz[u]) continue;
			for(int k = 0; k < (1<<n); k++){
				if(cnt(k) >= sz[v]) continue;
				dp[u][j|k] = max(dp[u][j|k], dp[u][j]+dp[v][k]);
			}
		}
	}
	for(int i = 0; i < n; i++){
		dp[u][(1<<i)-1] += i+1;
	}
	return;
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &T);
	while(T--){
		scanf("%d %d", &n, &m);
		for(int i = 2; i <= n; i++){
			scanf("%d", &fa[i]);
			g[fa[i]].push_back(i);
		}
		dfs(1);
		int ans = 0;
		for(int i = 0; i < (1<<n); i++){
			ans = max(ans, dp[1][i]);
		}
		printf("%d\n", ans);
	}
	return 0;
}
