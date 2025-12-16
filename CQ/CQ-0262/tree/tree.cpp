#include<bits/stdc++.h>
using namespace std;
const int MAXN = 8e3 + 5, MAXN_ = 20;
vector<int> edge[MAXN];
int dp[MAXN_][300000], tmp[MAXN_][300000], n, mx[300000];
inline int check(int msk){
	for(int i = 0; i < n; i++)
		if(!((msk >> i) & 1)) return i;
	return n;
}
void dfs(int u){
	for(int i = 0; i < n; i++) dp[u][1 << i] = 0;
	for(int v : edge[u]){
		dfs(v);
		for(int i = 0; i < (1 << n); i++) tmp[u][i] = dp[u][i];
		for(int i = 0; i < (1 << n); i++){
			if(dp[u][i] < 0) continue;
			for(int j = 0; j < (1 << n); j++) tmp[u][i | j] = max(tmp[u][i | j], dp[u][i] + dp[v][j]);
		}
		for(int i = 0; i < (1 << n); i++) dp[u][i] = tmp[u][i];
	}
	for(int i = 0; i < (1 << n); i++) dp[u][i] += mx[i];
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int T;
	cin >> T;
	while(T--){
		int m;
		cin >> n >> m;
		for(int i = 1; i <= n; i++) edge[i].clear();
		for(int i = 2; i <= n; i++){
			int x;
			cin >> x;
			edge[x].push_back(i);
		}
		memset(dp, -0x3f, sizeof dp);
		for(int i = 0; i < (1 << n); i++) mx[i] = check(i);
		dfs(1);
		int ans = 0;
		for(int i = 0; i < (1 << n); i++) ans = max(ans, dp[1][i]);
		cout << ans << "\n";
	}
	return 0;
}
