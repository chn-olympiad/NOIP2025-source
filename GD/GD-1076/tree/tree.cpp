#include <bits/stdc++.h>
using namespace std;
const int N = 8e4 + 10;
int p[N];
inline void sol() {
	memset(p, 0, sizeof p);
	int n, m;
	cin >> n >> m;
	for (int i = 1, x; i < n; i++) {
		cin >> x;
		p[x]++;
	}
	int ans = 0;
	for (int i = 2; i <= n; i++)
		if (p[i])
			ans += p[i] + 2;
	cout << ans + *max_element(p + 2, p + n + 1) + 2 << '\n';
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	// 6000000000000 years and 1 night
	int T;
	cin >> T;
	while (T--)
		sol();
}
// and revive the malody