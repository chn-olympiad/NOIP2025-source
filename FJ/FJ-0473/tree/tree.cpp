#include <bits/stdc++.h>
using namespace std;
#define FILE(x) freopen(x".in", "r", stdin);freopen(x".out", "w", stdout);
int t, n, m, fa[8001], son[8001], ans, maxn;
vector <int> e[8001];
//int dp[8001][8001], maxn[8001][8001], sz[8001];
//int tmp[8001];
//void dfs(int x, int depth){
//	sz[x] = 1;
//	bool f[8001] = {};
//	memset(tmp, -0x3f3f3f3f, sizeof tmp);
//	for (int u : e[x]){
//		dfs(u, depth + 1);
//		sz[x] += sz[u];
//	}
//	for (int i = 0; i < sz[x]; i++){
//		dp[x][i] = 1;
//	}
//	dp[x][sz[x]] = 0;
//	for (int u : e[x]){
//		dp[x][1] += dp[u][0];
//		for (int i = 2; i < sz[x]; i++){
//			if (dp[u][i - 1] > maxn[u][min(sz[u], i - 2)] * depth){
//				f[i] = true;
//				dp[x][i] += dp[u][i - 1];
//			} else {
//				dp[x][i] += maxn[u][min(sz[u], i - 2)] * depth;
//				tmp[i] = max(tmp[i], dp[u][i - 1] - maxn[u][min(sz[u], i - 2)] * depth);
//			}
//		}
//	}
//	for (int i = 2; i < sz[x]; i++){
//		if (!f[i]){
//			dp[x][i] += tmp[i];
//		}
//	}
//	maxn[x][0] = dp[x][0];
//	for (int i = 1; i <= sz[x]; i++){
//		maxn[x][i] = max(maxn[x][i - 1], dp[x][i]);
//	}
//	return;
//}
int b[8];
bool f[8][8];
int dfs2(int x){
	int res = 0;
	f[x][b[x]] = true;
	for (int u : e[x]){
		res += dfs2(u);
		for (int i = 0; i <= n; i++){
			f[x][i] |= f[u][i];
		}
	}
	for (int i = 0; i <= n; i++){
		if (!f[x][i]){
			res += i;
			break;
		}
	}
	return res;
}
void dfs(int x){
	if (x == n + 1){
		memset(f, false, sizeof f);
		ans = max(ans, dfs2(1));
		return;
	}
	for (int i = 0; i <= n; i++){
		b[x] = i;
		dfs(x + 1);
	}
	return;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	FILE("tree")
	cin >> t;
	while (t--){
		cin >> n >> m;
		for (int i = 1; i <= n; i++){
			while (!e[i].empty()){
				e[i].pop_back();
			}
		}
		for (int i = 1; i <= n; i++){
			son[i] = 0;
		}
		ans = 0;
		maxn = 0;
		for (int i = 2; i <= n; i++){
			cin >> fa[i];
			son[fa[i]]++;
			e[fa[i]].push_back(i);
		}
		if (n <= 7){
			dfs(1);
			cout << ans << "\n";
		} else {
			for (int i = 2; i <= n; i++){
				if (fa[i] == 1){
					ans += son[i] + 1 + !!son[i];
					maxn = max(maxn, son[i] + 1);
				}
			}
			cout << ans + maxn + 1 << "\n";
		}
//		dfs(1, 1);
//		for (int i = 1; i < n; i++){
//			dp[1][0] = max(dp[1][0], dp[1][i]);
//		}
//		cout << dp[1][0] << "\n";
	}
	return 0;
}

