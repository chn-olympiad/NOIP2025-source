#include <bits/stdc++.h>
using namespace std;

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n;
	long long m;
	scanf("%d%lld", &n, &m);
	int s = 2e9;
	priority_queue<int, vector<int>, greater<int>> q;
	for (int i = 1, x, y; i <= n; i ++ ) scanf("%d%d", &x, &y), s = min(s, x + y), q.push(x);
	long long ans = m / s * 2;
	for (int i = 1; i <= n; i ++ ) {
		int t = q.top();
		q.pop();
		m -= t;
		if (m < 0) break;
		ans = max(ans, m / s * 2 + i);
	}
	cout << ans << endl;
	return 0;
}