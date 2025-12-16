#include <bits/stdc++.h>
using namespace std;
#define deb cout << "in " << __LINE__ << ":\t"
#define int long long
int n, Q, a[50010], s[50010], mx[20][50010], mn[20][50010];
#define lg(x) (63 ^ __builtin_clzll(x))
int getmax(int l, int r) {
	l = max(l, 0ll), r = min(r, n);
	if (l > r) return -1e18;
	int len = lg(r - l + 1);
	return max(mx[len][l], mx[len][r - (1 << len) + 1]);
}
int getmin(int l, int r) {
	l = max(l, 0ll), r = min(r, n);
	if (l > r) return 1e18;
	int len = lg(r - l + 1);
	return min(mn[len][l], mn[len][r - (1 << len) + 1]);
}
int ll[50010], rr[50010], res[50010];
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; i++)
		cin >> a[i], s[i] = s[i - 1] + a[i];
	for (int i = 0; i <= n; i++)
		mx[0][i] = mn[0][i] = s[i];
	for (int i = 0; i < 18; i++)
		for (int j = 0; j + (2 << i) - 1 <= n; j++) {
			mx[i + 1][j] = max(mx[i][j], mx[i][j + (1 << i)]);
			mn[i + 1][j] = min(mn[i][j], mn[i][j + (1 << i)]);
		}
	cin >> Q;
	while (Q--) {
		int l, r;
		cin >> l >> r;
		for (int i = 1; i <= n; i++) {
			ll[i] = getmax(i + l - 1, i + r - 1) - s[i - 1];
			rr[i] = s[i] - getmin(i - r, i - l);
		}
		memset(res, -0x3f, sizeof(res));
		deque<int> q;
		for (int i = 1; i <= n; i++) {
			if (!q.empty() && q.front() == i - l) q.pop_front();
			while (!q.empty() && ll[q.back()] < ll[i])
				q.pop_back();
			q.push_back(i);
			res[i] = max(res[i], ll[q.front()]);
		}
		while (!q.empty()) q.pop_back();
		for (int i = n; i; i--) {
			if (!q.empty() && q.front() == i + l) q.pop_front();
			while (!q.empty() && rr[q.back()] < rr[i])
				q.pop_back();
			q.push_back(i);
			res[i] = max(res[i], rr[q.front()]);
		}
		// for (int i = 1; i <= n; i++)
		// 	cout << ll[i] << " \n"[i == n];
		// for (int i = 1; i <= n; i++)
		// 	cout << rr[i] << " \n"[i == n];
		// for (int i = 1; i <= n; i++)
		// 	cout << res[i] << " \n"[i == n];
		if (n * (r - l + 1) * Q <= 1e8) {
			for (int i = 1; i <= n; i++)
				for (int p = max(1ll, i - r + 1); p <= i - l + 1; p++)
					res[i] = max(res[i], getmax(max(p + l - 1, i), p + r - 1) - s[p - 1]);
		}
		unsigned long long ans = 0;
		for (int i = 1; i <= n; i++)
			ans ^= (unsigned long long)res[i] * i;
		cout << ans << "\n";
	}
	return 0;
}