#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 8000;
int T, n, m, fa[N+5], ans[N+5];
bool flg[N+5];
vector<int> g[N+5];
void dfs(int x, bool b) {
	if (g[x].empty()) {
		ans[x] = b;
		flg[x] = true;
		return;
	}
	bool tmp1 = false, tmp2 = false;
	for (int y : g[x]) {
		dfs(y, tmp1);
		if (tmp1 && flg[y]) tmp2 = true;
		if (flg[y]) tmp1 = true;
		if (tmp1) {
			ans[x] = 2 + tmp2;
		}
		else {
			ans[x] = max(ans[x], ans[y] + 1);
		}
	}
}
signed main () {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> T;
	while (T --) {
		cin >> n >> m;
		for (int i = 1; i <= n; i ++) {
			g[i].clear();
			flg[i] = false;
			ans[i] = 0;
		}
		for (int i = 2; i <= n; i ++) {
			cin >> fa[i];
			g[fa[i]].push_back(i);
		}
		dfs(1, 0);
		int sum = 0;
		for(int i = 1; i <= n; i ++) {
			sum += ans[i];
		}
		cout << sum << "\n";
	}
	return 0;
}

