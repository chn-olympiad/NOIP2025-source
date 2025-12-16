#include <bits/stdc++.h>
using namespace std;
const int N = 50005;
long long ans[N], a[N];
int q[N], n;
void solve(int k) {
	if (2 * k > n) {
		long long mx = -1e18;
		for (int i = 1; i <= n - k + 1; i++)
			ans[i] = max(ans[i], mx = max(mx, a[i + k - 1] - a[i - 1]));
		for (int i = n - k + 2; i < k; i++) ans[i] = max(ans[i], mx);
		mx = -1e18;
		for (int i = n; i >= k; i--)
			ans[i] = max(ans[i], mx = max(mx, a[i] - a[i - k]));
		return;
	}
	long long mx = -1e18;
	for (int i = n; i >= n - k + 1; i--)
		ans[i] = max(ans[i], mx = max(mx, a[i] - a[i - k]));
	int hd = 0, tl = 1;
	for (int i = 1; i <= n - k + 1; i++) {
		int t = a[i + k - 1] - a[i - 1];
		while (hd >= tl && a[q[hd] + k - 1] - a[q[hd] - 1] <= t) --hd;
		q[++hd] = i;
		while (q[tl] <= i - k) ++tl;
		ans[i] = max(ans[i], a[q[tl] + k - 1] - a[q[tl] - 1]);
	}
}
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for (int i = 1; i <= n; i++)
		scanf("%lld", &a[i]), a[i] += a[i - 1];
	int q, l, r; scanf("%d", &q);
	while (q--) {
		scanf("%d%d", &l, &r);
		for (int i = 1; i <= n; i++) ans[i] = -1e18;
		for (int i = l; i <= r; i++) solve(i);
		unsigned long long res = 0;
		for (int i = 1; i <= n; i++)
			res ^= 1ull * i * ans[i];
		printf("%llu\n", res);
	}
	return 0;
}
