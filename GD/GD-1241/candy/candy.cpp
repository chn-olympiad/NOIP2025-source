#include <bits/stdc++.h>
using namespace std;
long long n, m, a[100010], b[100010], ans, minB = 0x3f3f3f3f3f3f3f3f, i;
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for (i = 1; i <= n; i++) {
		cin >> a[i] >> b[i];
		b[i] += a[i];
		minB = min(minB, b[i]);
	}
	sort(a + 1, a + n + 1);
	long long sngCost = 0;
	i = 0;
	while (1) {
		if (i > n) break;
		sngCost += a[i];
		if (sngCost > m) break;
		ans = max(ans, i + (m - sngCost) / minB * 2LL);
		i++;
	}
	cout << ans;
	return 0;
} 
