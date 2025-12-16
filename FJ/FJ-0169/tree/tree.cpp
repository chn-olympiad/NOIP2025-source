#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 8005;

int T, n, m;
vector<int> g[N];

void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) g[i].clear();
	for (int i = 2; i <= n; ++i) {
		int x;
		cin >> x;
		g[x].push_back(i);
	}
	if (m == 1) {
		cout << n + 1 << '\n';
		return;
	}
	if (m == 2) {
		int ans = 0;
		for (int i = 1; i <= n; ++i)
			if (g[i].size() != 0)
				ans += g[i].size() + 1;
		cout << ans << '\n';
		return;
	}
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	cin >> T;
	while (T--) solve();
	
	return 0;
}
