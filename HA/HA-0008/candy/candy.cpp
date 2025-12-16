#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n, m, x, y, mn = 0x3f3f3f3f3f3f3f3fll;
vector<pair<int, int>> v;
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> x >> y;
		v.push_back({x, y});
		mn = min(mn, x + y);
	}
	ll sum = 0, ans = m / mn * 2;
	sort(v.begin(), v.end());
	for (int i = 0; i < n; i++) {
		sum += v[i].first;
		ans = max(ans, (m - sum) / mn * 2 + i + 1);
	}
	cout << ans;
	return 0;
}
