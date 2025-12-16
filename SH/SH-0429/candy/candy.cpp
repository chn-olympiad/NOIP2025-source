#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e5 + 7;
int n, m, p = 1;
pair<int, int> a[N];

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0); 
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		int x, y;
		cin >> x >> y;
		a[i] = {x, y};
		if (a[i].first + a[i].second < a[p].first + a[p].second) p = i;
	}
	int x = a[p].first, y = a[p].second;
	int ans = m / (x + y) * 2 + (m % (x + y) >= x);
	sort(a + 1, a + n + 1);
	int cnt = 0;
	for (int i = 1; i <= n; ++i) {
		if (i == p) continue;
		if (m < a[i].first) break;
		m -= a[i].first;
		++cnt;
		ans = max(ans, cnt + m / (x + y) * 2 + (m % (x + y) >= x));
	}
	cout << ans;
	return 0;
}
