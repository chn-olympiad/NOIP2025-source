#include <cstdio>
#include <iostream>
#include <vector>
using namespace std;
int t, n, m;
int fa[100005];
vector <int> sn[100005];
int sz[100005] = {0};
int ans = 0;
int dep[100005] = {0};
int dp[3005][3005];
int tmp[3005];
void dfs(int u){
	sz[u] = 1;
	dp[u][0] = 1;
	int maxn = 0;
	for(int i = 0;i < sn[u].size();i++){
		int v = sn[u][i];
		dep[v] = dep[u]+1;
		dfs(v);
		sz[u] += sz[v];
		maxn = max(maxn, sz[v]);
		for(int j = sz[u];j >= 0;j--){
			dp[u][j] = max(dp[u][j], dp[u][j]+dp[v][0]);
			if(j)
				dp[u][j] = max(dp[u][j], dp[v][j-1]+j+1);
			if(j >= sz[v])
				dp[u][j] = max(dp[u][j], dp[u][j-sz[v]]+sz[v]);
			// if(dp[u][j] == dp[v][j-1]+j+1){
			// 	cout << dp[v][j-1] << " + " << j << "+" << 1 << endl;
			// }
		}
	}
	// for(int i = 0;i <= maxn;i++){
	// 	for(int j = 0;j < sz[u];j++){
	// 		tmp[i] = max(tmp[i], dp[sz[u][j]][i]);
	// 	}
	// }
	// for(int i = 0;i <= sz[u];i++){
	// 	for(int j = 0;j <= maxn;j++){
	// 		dp[u][i] = max(dp[u][i], tmp[j]);
	// 	}
	// }
	for(int i = sz[u]-1;i>=0;i--){
		dp[u][i] = max(dp[u][i], dp[u][i+1]);
	}
	// cout << u << " : ";
	// for(int i = 0;i <= sz[u];i++){
	// 	cout << dp[u][i] << " ";
	// }
	// cout << endl;
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &t);
	while(t--){
		for(int i = 0;i < 100000;i++){
			sn[i].clear();
			ans = 0;
		}
		scanf("%d %d", &n, &m);
		for(int i = 1;i <= n;i++){
			for(int j = 0;j <= n;j++){
				dp[i][j] = -1e9;
			}
		}
		dep[1] = 0;
		m = 0;
		for(int i = 2;i <= n;i++){
			scanf("%d", &fa[i]);
			dep[i] = dep[fa[i]]+1;
			m = max(m, dep[i]);
			sn[fa[i]].push_back(i);
		}
		if(m<=2&&0){
			if(!sn[sn[1][0]].size()){
				printf("%d\n", n+1);
				continue;
			}
			int as = 0, maxn = 0;
			for(int i = 2;i <= n;i++){
				if(sn[i].size()==0){
					as++;
					continue;
				}else{
					maxn = max(maxn, int(sn[i].size()));
					as+=2;
				}

			}
			printf("%d\n", as+maxn+2);
			continue;
		}
		dfs(1);
		ans = 0;
		for(int i = 0;i <= n;i++){
			ans = max(ans, dp[1][i]);
		}
		printf("%d\n", ans);
	}
	return 0;
}