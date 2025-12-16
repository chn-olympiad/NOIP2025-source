#include <bits/stdc++.h>
using namespace std;
constexpr int N = 1e5 + 5;
int n;
long long m, s[N], b[N];
pair<int, int> a[N];
inline long long solvedouble(long long m, int mn) {
	long long ans = m / mn * 2;
	m %= mn;
	for (int i = 1; i <= n; i++) {
		bool tag = false;
		if (m >= a[i].first)
			m -= a[i].first, ans += 1, tag = true;
		if (tag && m >= a[i].second && a[i].second <= a[i + 1].first)
			m -= a[i].second, ans += 1;
	}
	return ans;
}
inline long long solvesingle(long long m, int mn) {
	long long ans = 0, res = 0;
	for (int i = 1; i <= n; i++) {
		bool tag = false;
		long long tmp = ans + (m / mn) * 2;
		res = max(res, tmp);
		if (m >= a[i].first)
			m -= a[i].first, ans += 1;
	}
	return max(res, ans);
}
signed main() {
	cin.tie(nullptr)->sync_with_stdio(false);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	int mn = 2e9;
	for (int i = 1; i <= n; i++) {
		cin >> a[i].first >> a[i].second;
		int t = a[i].first + a[i].second;
		if (t < mn)
			mn = t;
	}
	sort(a + 1, a + n + 1);
	long long a1 = solvedouble(m, mn), a2 = solvesingle(m, mn);
	cout << max(a1, a2) << endl;
	return 0;
}