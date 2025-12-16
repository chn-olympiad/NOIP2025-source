#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

int n, m, ans;
vector <int> sons[8005];
int z[8005];
bool ok[15][15];
int dfs2(int u, int fa) {
	ok[u][z[u]] = 1;
	int xans = 0;
	for (int i = 0; i < (int)sons[u].size(); i++) {
		int v = sons[u][i];
		if (v == fa) continue;
		xans += dfs2(v, u);
		for (int i = 0; i <= n; i++) {
			ok[u][i] |= ok[v][i];
		}
	}
	for (int i = 0; i <= n; i++) {
		if (!ok[u][i]) {
			xans += i;
			break;
		}
	}
	return xans;
}
void dfs1(int x) {
	if (x == (n + 1)) {
		for (int i = 1; i <= n; i++) {
			for (int j = 0; j <= n; j++) {
				ok[i][j] = 0;
			}
		}
		ans = max(ans, dfs2(1, 0));
		return ;
	}
	for (int i = 0; i < n; i++) {
		z[x] = i;
		dfs1(x + 1);
	}
}
void init() {
	for (int i = 1; i <= n; i++) {
		sons[i].clear();
	}
	ans = 0;
}
void solve() {
	cin >> n >> m;
	init();
	for (int i = 2; i <= n; i++) {
		int fa; cin >> fa;
		sons[fa].push_back(i);
	}
	dfs1(1);
	cout << ans << endl;
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	std::ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	
	int T;
	cin >> T;
	while (T--) {
		solve();
	}
	return 0;
}
