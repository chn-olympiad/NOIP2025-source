#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 50, I = 2e18 + 1;
int n, m, k, mn = I, id, a[N], b[N], c[N];

int solve(int tot, int i) {
	int cnt = 0;
	while (i < m && c[i] + c[i + 1] <= mn && tot >= c[i] + c[i + 1])
		cnt += 2, tot -= c[i] + c[i + 1], i += 2;
	int x = tot / mn;
	cnt += 2 * x, tot -= x * mn;
	for (int i = 1; i <= n; i++) {
		if (a[i] <= tot) {
			cnt++;
			break;
		}
	}
	return cnt;
}

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> k;
	for (int i = 1; i <= n; i++) {
		scanf("%lld%lld", a + i, b + i);
		if (a[i] < b[i]) {
			c[++m] = a[i];
			swap(a[i], b[i]);
		}
		if (a[i] + b[i] < mn)
			mn = a[i] + b[i], id = i;
	}
	sort(c + 1, c + m + 1);
	int a1 = solve(k, 1), a2 = 0;
	if (m && k >= c[1])
		a2 = solve(k - c[1], 2) + 1;
	cout << max(a1, a2);
	return 0;
}

