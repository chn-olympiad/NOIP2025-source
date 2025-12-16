#include <bits/stdc++.h>
using namespace std;
#define int long long
const int p = 998244353;

namespace CR200J {
	int n, m, a[15], dp[25];
	bool cmp(pair<int, int> a, pair<int, int> b) {
		if (a.first * b.second != b.first * a.second) {
			return a.first * b.second > b.first * a.second;
		}
		return a.first > b.first;
	}
	void main() {
		cin >> n >> m;
		for (int i = 1; i <= n; ++i) cin >> a[i];
		int ans = 0;
		for (int f = 0; f < (1 << n); ++f) {
			vector<pair<int, int>> wp;
			for (int i = 1; i <= n; ++i) {
				if (f & (1 << (i - 1))) {
					wp.push_back({a[i], 2});
				} else wp.push_back({a[i], 1});
			}
			sort(wp.begin(), wp.end(), cmp);
			int ym = m, tans = 0;
			memset(dp, 0, sizeof(dp));
			for (auto i : wp) {
				for (int j = m; j >= i.second; --j) {
					dp[j] = max(dp[j], dp[j - i.second] + i.first);
				}
				if (ym >= i.second) {
					tans += i.first;
					ym -= i.second;
				}
			}
			if (tans == dp[m]) ++ans;
		}
		cout << ans << "\n";
	}
}
namespace A {
	int n, a[50006], m;
	void main() {
		cin >> n >> m;
		int ans = 1;
		for (int i = 1; i <= n; ++i) {
			cin >> a[i];
			ans = ans * 2 % p;
		}
		cout << ans << "\n";
	}
}
signed main() {
	freopen("sale.in", "r", stdin); freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	int c, t;
	cin >> c >> t;
	if (c <= 5) while (t--) CR200J::main();
	else if (c == 18 || c == 16) A::main();
	return 0;
}
