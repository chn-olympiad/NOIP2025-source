#include <bits/stdc++.h>
using namespace std;

inline int read() {
	int res = 0;
	char ch = getchar();
	while (ch < '0' || ch > '9') ch = getchar();
	while (ch >= '0' && ch <= '9') res = (res << 3) + (res << 1) + (ch ^ 48), ch = getchar();
	return res;
}
inline long long readll() {
	long long res = 0;
	char ch = getchar();
	while (ch < '0' || ch > '9') ch = getchar();
	while (ch >= '0' && ch <= '9') res = (res << 3) + (res << 1) + (ch ^ 48), ch = getchar();
	return res;
}

const int N = 1e5 + 10;
int n, x[N], y[N], mn;
long long m;

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = readll(), mn = INT_MAX;
	for (int i = 1; i <= n; ++i) {
		x[i] = read(), y[i] = read();
		mn = min(mn, x[i] + y[i]);
	}
	sort(x + 1, x + n + 1);
	long long ans = m / mn * 2;
	for (int i = 1; i <= n; ++i) {
		m -= x[i];
		if (m >= 0) ans = max(ans, i + m / mn * 2);
	}
	cout << ans << endl;
	return 0;
}