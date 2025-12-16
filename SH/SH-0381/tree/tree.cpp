#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, a[10], sum = 0, ans = 0;
bool vis[10][10];
vector<int>g[10];
void dfs(int now){
	for (int i = 0; i <= n; i++){
		vis[now][i] = 0;
	}
	vis[now][a[now]] = 1;
	for (int i = 0; i < g[now].size(); i++){
		int nxt = g[now][i];
		dfs(nxt);
		for (int j = 0; j <= n; j++){
			vis[now][j] |= vis[nxt][j];
		}
	}
	for (int i = 0; i <= n; i++){
		if (!vis[now][i]){
			sum += i;
			break;
		}
	}
}
void solve(int dep){
	if (dep == n + 1){
		sum = 0;
		dfs(1);
		ans = max(ans, sum);
		return;
	}
	for (int i = 0; i < n; i++){
		a[dep] = i;
		solve(dep + 1);
		a[dep] = 0;
	}
}
signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	cin >> t;
	while (t--){
		ans = 0;
		cin >> n >> m;
		for (int i = 1; i <= n; i++){
			g[i].clear();
		}
		for (int i = 2; i <= n; i++){
			int x;
			cin >> x;
			g[x].push_back(i);
		}
		solve(1);
		cout << ans << endl;
	}
	return 0;
}
