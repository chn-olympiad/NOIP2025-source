#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 1e5 + 10;
const int M = 1010;

int n, m;
int x[N], y[N], w[N];
int dp[M][M];
int ans;

inline void dfs (int idx, int wei, int res) {
	if (idx == n + 1) {
		if (res > ans) ans = res;
		return ;
	}
	int s = 0;
	dfs (idx + 1, wei, res);
	for (int i = 1; ; i ++) {
		if (i & 1) s += x[idx];
		else s += y[idx];
		if (s > wei) break;
		dfs (idx + 1, wei - s, res + i);
	}
}

inline int read () {
	int x = 0, f = 1;
	char c = getchar ();
	while (c < '0' || c > '9') {
		if (c == '-') f = -1;
		c = getchar ();
	}
	while (c >= '0' && c <= '9') {
		x = (x << 3) + (x << 1) + (c ^ 48);
		c = getchar ();
	}
	return x * f;
}

signed main () {
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
	n = read ();
	m = read ();
	int ta = 0, tb = 0;
	for (int i = 1; i <= n; i ++) {
		x[i] = read (), y[i] = read ();
		ta += (x[i] == y[i]);
		tb += (x[i] >= y[i]);
	}
	if (ta == n) { // 6,10,14 15pts
		sort (x + 1, x + 1 + n);
		ans = m / x[1];
		cout << ans << '\n';
	} else if (tb == n) { // 7,11,12,15,16 25pts
		for (int i = 1; i <= n; i ++) {
			w[i] = x[i] + y[i];
		}
		sort (w + 1, w + 1 + n);
		ans = m / w[1] * 2;
		m -= m / w[1] * w[1];
		sort (x + 1, x + 1 + n);
		if (x[1] <= m) ans ++;
		cout << ans << '\n';
		
	} else if (n <= 10 && m <= 20) { // 1~5 25pts
		dfs (1, m, 0);
		cout << ans << '\n';
	} else {
		
	}
	return 0;
}
