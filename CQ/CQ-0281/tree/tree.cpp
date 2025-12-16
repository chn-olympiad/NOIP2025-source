#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 370;
const int INF = 1e16;
int c, T;
int siz[N], n, m, dp[N][N], f[N][N][2], F[N][N][2];
vector<int> G[N];
void dfs(int u){
	siz[u] = 1;
	if(G[u].size() == 0){
		dp[u][0] = 0;
		dp[u][1] = 1;
		return;
	}
	int sizvm = 0;
	for(auto v : G[u]){
		dfs(v);
		siz[u] += siz[v];
		sizvm = max(siz[v], sizvm);
	}
	int pres = 1;
	for(auto v : G[u]){
		pres += siz[v];
		for(int i = 0; i <= pres; i++){
			for(int j = 0; j <= min(i, sizvm); j++){
				for(int k = 0; k <= min(siz[v], j); k++){
					f[i][j][0] = max(f[i][j][0], F[i - k][j][0] + dp[v][k]);
					f[i][j][1] = max(f[i][j][1], F[i - k][j][1] + dp[v][k]);
					if(k - 1 == j){						
						f[i][j][1] = max(f[i][j][1], F[i - k][j][0] + dp[v][k]);	
					}  							
				}							
			}								
		} 									
		for(int i = 0; i <= siz[u]; i++){
			for(int j = 0; j <= min(i, sizvm); j++){
				F[i][j][0] = f[i][j][0];
				F[i][j][1] = f[i][j][1];
				f[i][j][0] = f[i][j][1] = 0;
			}
		}
	}
	for(int i = 0; i <= siz[u]; i++){
		for(int j = 0; j <= min(i, sizvm); j++){
			for(int k = 0; k <= siz[u]; k++){
				if(k >= j && k <= j + siz[u] - i){
					dp[u][k] = max(dp[u][k], F[i][j][1] + k);
				}
			} 
		}
	}
	for(int i = 0; i <= siz[u]; i++){
		for(int j = 0; j <= min(siz[u], sizvm); j++){
			f[i][j][0] = 0;
			f[i][j][1] = 0;
			F[i][j][0] = 0;
			F[i][j][1] = 0;
		}
	}
}
void solve(){
	scanf("%lld %lld", &n, &m);
	for(int i = 1; i <= n; i++){
		for(int j = 0; j <= n; j++){
			dp[i][j] = -INF;
		}
	}
	for(int i = 1; i <= n; i++) G[i].clear();
	for(int i = 2; i <= n; i++){
		int u;
		scanf("%lld", &u);
		G[u].push_back(i);
	}
	dfs(1);
//	for(int i = 1; i <= n; i++){
//		for(int j = 0; j <= n; j++){
//			cout << i << " " << j << " " << dp[i][j] << endl;
//		}
//	}
	int ans = 0;
	for(int i = 0; i <= n; i++) ans = max(ans, dp[1][i]);
	cout << ans << endl;
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%lld", &T);
	while(T--) solve(); 
}

