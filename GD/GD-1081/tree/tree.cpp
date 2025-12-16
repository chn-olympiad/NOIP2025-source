#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 105;
int n, m, p[N], w[N], ans, vis[15];
vector<int> v[N];
void dfs(int x) {
	if (x > n) {
		int tmp = 0;
		for (int i = 1; i <= n; ++i)v[i].clear();
		for (int i = 1; i <= n; ++i)v[i].push_back(w[i]);
		for (int i = n; i > 1; --i) for (auto j : v[i]) v[p[i]].push_back(j);
		for (int i = 1; i <= n; ++i) {
			memset(vis, 0, sizeof vis);
			for (auto j : v[i])vis[j] = 1;
			for (int j = 0; j <= n; ++j)if (!vis[j]) {tmp += j; break;} 
		}
		ans = max(ans, tmp);
		return ;
	}
	for (int i = 0; i <= n; ++i) {
		w[x] = i;
		dfs(x + 1);
	}
}
inline void solve(){
	ans = 0;
	cin >> n >> m;
	for (int i = 2; i <= n; ++i)cin >> p[i];
	dfs(1);
	cout << ans << '\n';
}
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0); 
	int T = 1; cin >> T; while (T--)solve();
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
