#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N = 8005;
int t, n, m, p, power[N], val[N];
vector<int> g[N];
int32_t main() {
	srand(114514);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(0);
	cin >> t;
	while (t--) {
		cin >> n >> m;
		for (int i = 2; i <= n; ++i) {
			cin >> p;
			g[p].emplace_back(i);
		}
		power[0] = 1;
		for (int i = 1; i <= n; ++i) {
			power[i] = power[i - 1] * (n + 1);
		}
		int ans = 0;
		for (int i = 0; i <= power[n]; ++i) {
			for (int j = 0; j < n; ++j) {
				val[j + 1] = i / power[j] % (n + 1);
			}
			int cur = rand();
			ans = max(ans, cur);
		}
		cout << ans << '\n';
	}
	return 0;
}
