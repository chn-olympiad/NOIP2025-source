#include <bits/stdc++.h>
#define LL long long
#define PII pair<int, int>
#define PLI pair<LL, int>
#define PLL pair<LL, LL>
using namespace std;

inline void solve1() {
	int n, m; cin >> n >> m;
	vector<LL> a(n + 5);
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) a[i] <<= 1;
	LL p = (1 << n), ans = 0;
	for (int k = 0; k < p; k++) {
		vector<int> w(n + 5);
		for (int j = 0; j < n; j++) w[j + 1] = (((k >> j) & 1 ? 2 : 1));
		vector<PLL> s(n + 5);
		for (int i = 1; i <= n; i++) s[i] = {a[i] / w[i], a[i]};
//		cerr << i << "\n";
		sort(s.begin() + 1, s.begin() + n + 1);
		reverse(s.begin() + 1, s.begin() + n + 1);
		LL sum = 0; int can = m;
		for (int i = 1; i <= n; i++) {
			if (can >= s[i].second / s[i].first) can -= s[i].second / s[i].first, sum += s[i].second;
		}
		vector<LL> dp(m + 1);
		for (int i = 1; i <= n; i++) {
			int w = s[i].second / s[i].first;
			for (int j = m; j >= w; j--) {
				dp[j] = max(dp[j], dp[j - w] + s[i].second);
			}
		}
		if (sum == dp[m]) ans++;
	}
	cout << ans << "\n";
}
int main() {
//	freopen("sale3.in", "r", stdin);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
	int t = 1, c;
	cin >> c >> t;
	if (c <= 5) while (t--) solve1();
	return 0;
}


