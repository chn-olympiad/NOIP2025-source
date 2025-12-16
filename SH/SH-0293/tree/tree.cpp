#include<bits/stdc++.h>
using namespace std;

#define eb emplace_back
const int MAX_N = 8010;

int n, m, p[MAX_N], a[MAX_N], ans;
bitset<1000> bs[1000]; 
int mex[MAX_N];
vector<int> son[MAX_N];

void calc(int u) {
	bs[u][a[u]] = 1;
	for (int v : son[u]) calc(v), bs[u] |= bs[v];
	for (int i = 0; i <= n + 1; i++)
		if (!bs[u][i]) {
			mex[u] = i;
			break;
		}
}

void dfs(int u) {
	if (u == n + 1) {
		for (int i = 1; i <= n; i++)
			bs[i] = 0;
		calc(1);
		int res = 0;
		for (int i = 1; i <= n; i++) res += mex[i];
		ans = max(ans, res);
		return;
	}
	for (int i = 0; i <= n; i++) a[u] = i, dfs(u + 1);
}

void solve() {
	cin >> n >> m;
	for (int i = 2; i <= n; i++) cin >> p[i], son[p[i]].eb(i);
	ans = 0; dfs(1);
	cout << ans << "\n";
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	int t; cin >> t;
	while (t--) solve();
	return 0;
}
