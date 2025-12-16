#include <bits/stdc++.h>
using namespace std;
int f[365][365];
int n, m, dp[365][365][365], SZ[805], sz[805];
vector<int> g[8005];

void dfs(int x){
	SZ[x] = sz[x] = 1;
	
	for(auto it : g[x]){
		dfs(it);
		SZ[x] += SZ[it];
	}
	for(int i = 0; i <= SZ[x] + 1; i++){
		for(int j = 0; j <= SZ[x] + 1; j++){
			dp[x][i][j] = -1e9;
		}
	}
	dp[x][0][1] = dp[x][1][0] = 0;
	
	for(auto it : g[x]){
		for(int i = 0; i <= sz[x]; i++){
			for(int j = 0; j + i <= sz[x]; j++){
				f[i][j] = dp[x][i][j];
			}
		}
		for(int i = 0; i <= sz[x]; i++){
			for(int j = 0; j + i <= sz[x]; j++){
				for(int k = 0; k <= sz[it]; k++){
					for(int l = 0; l + k <= sz[it]; l++){
						dp[x][max(k, i)][j + l] = max(dp[x][max(k, i)][j + l], f[i][j] + dp[it][k][l]);
					}
				}
			}
		}
		sz[x] += sz[it];
	}
	
	for(int i = 0; i <= sz[x]; i++){
		for(int j = sz[x]; j > 0; j--){
			dp[x][i + 1][j - 1] = max(dp[x][i + 1][j - 1], dp[x][i][j]);
		}
		for(int j = 0; j <= sz[x]; j++) dp[x][i][j] += i; 
	}
}

void solve(){
	cin >> n >> m;
	for(int i = 1; i <= n; i++) g[i].clear();
	for(int i = 2; i <= n; i++){
		int fa;
		cin >> fa;
		g[fa].push_back(i);
	}
	dfs(1);
	int ans = 0;
	for(int i = 0; i <= n; i++) ans = max(ans, dp[1][i][0]);
	cout << ans << "\n";
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0); 
	int t;
	cin >> t;
	while(t--) solve(); 
	return 0;
}
