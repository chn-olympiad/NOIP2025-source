#include <iostream>
#include <algorithm>
#include <vector>
#include <cstring>

using namespace std;

typedef long long ll;
const int N = 43;
int n, m, fa[N], sz[N];
ll dp[N][N][N][2], ans;
vector <int> adj[N];

void Dfs(int u){
	sz[u] = 1;dp[u][0][1][0] = 0;
	for(int i = 0; i < adj[u].size(); ++i){
		int v = adj[u][i];
		Dfs(v);
		for(int j1 = sz[u]; j1 >= 0; --j1){
			for(int j2 = sz[v]; j2 >= 0; --j2){
				for(int k1 = sz[u]; k1 >= 0; --k1){
					for(int k2 = sz[v]; k2 >= 0; --k2){
						if(dp[u][j1][k1][0] < -1e16 || dp[v][j2][k2][0] < -1e16) continue;
						dp[u][max(j1, j2)][k1+k2][1] = max(dp[u][max(j1, j2)][k1+k2][1], dp[u][j1][k1][0] + dp[v][j2][k2][0]);
					}
				}
			}	
		}	
		sz[u] += sz[v];
		for(int j1 = sz[u]; j1 >= 0; --j1){
			for(int k1 = sz[u]; k1 >= 0; --k1) dp[u][j1][k1][0] = dp[u][j1][k1][1], dp[u][j1][k1][1] = -1e18-7;
		}
	}
	for(int j1 = sz[u]; j1 >= 0; --j1){
		for(int k1 = sz[u]; k1 >= 0; --k1){
			for(int k2 = k1; k2 >= 0; --k2){
				dp[u][j1+k2][k1-k2][1] = max(dp[u][j1+k2][k1-k2][1], dp[u][j1][k1][0] + j1+k2);
			}
		}	
	}		
	for(int j1 = sz[u]; j1 >= 0; --j1){
		for(int k1 = sz[u]; k1 >= 0; --k1) dp[u][j1][k1][0] = dp[u][j1][k1][1], dp[u][j1][k1][1] = -1e18-7;
	}	
}

int main(){
	ios::sync_with_stdio(false);
	freopen("tree.in", "r", stdin); freopen("tree.out", "w", stdout);
	int T; cin >> T;
	while(T--){
		cin >> n >> m;
		for(int i = 2; i <= n; ++i){
			cin >> fa[i];
			adj[fa[i]].push_back(i);
		}
		memset(dp, 128, sizeof(dp));
		Dfs(1); ans = -1e18;
		for(int i = 0; i <= sz[1]; ++i) ans = max(ans, dp[1][i][0][0]);
		for(int i = 1; i <= n; ++i) adj[i].clear();
		cout << ans << "\n";
	}
	return 0;
}