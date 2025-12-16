#include <bits/stdc++.h>
#define int long long

using namespace std;

int n, m, ans, s[100001], a[100001], mx = 2147483647;
pair<int, int > p[100001];

signed main() {
	cin.tie(0)->sync_with_stdio(false);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
		cin >> p[i].first >> p[i].second, mx = min(mx, p[i].first + p[i].second);
	sort(p + 1, p + n + 1);
	for (int i = 1; i <= n; i++)
		s[i] = s[i - 1] + p[i].first, a[i] = p[i].first;
	int pp = lower_bound(a + 1, a + n + 1, mx / 2) - a - 1;
	if (m > s[pp]) {
		for (int i = 0; i <= pp; i++)
			ans = max(ans, (m - s[i]) / mx * 2 + i);
		cout << ans;
	} else
		cout << upper_bound(s + 1, s + n + 1, m) - s - 1;
	return 0;
}
