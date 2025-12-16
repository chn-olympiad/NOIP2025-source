#include <bits/stdc++.h>
#define int long long

using namespace std;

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

const int N = 5010;

int n, m, ans;
int a[N];
int w[N];
int dp[N];

struct Node {
	int yuan;
	double xing;
	int id;
} e[N];

inline bool kp (Node x, Node y) {
	if (x.xing != y.xing) return x.xing > y.xing;
	else if (x.yuan != y.yuan) return x.yuan > y.yuan;
	else return x.id < y.id;
}

inline void Func () {
	for (int i = 1; i <= m; i ++) dp[i] = 0;
	for (int i = 1; i <= n; i ++) {
		e[i].yuan = a[i];
		e[i].xing = a[i] * 1.0 / w[i];
		e[i].id = i;
	}
	sort (e + 1, e + 1 + n, kp);
	int res = 0, k = m;
	for (int i = 1; i <= n; i ++) {
		if (k >= w[e[i].id]) {
			res += e[i].yuan;
			k -= w[e[i].id];
		}
	}
	for (int i = 1; i <= n; i ++) {
		for (int j = m; j >= w[i]; j --) {
			dp[j] = max (dp[j], dp[j - w[i]] + a[i]);
		}
	}
	int res2 = 0;
	for (int i = 1; i <= m; i ++) res2 = max (res2, dp[i]);
	if (res == res2) ans ++;
}

inline void dfs (int idx) {
	if (idx == n + 1) {
		Func ();
		return ;
	}
	w[idx] = 1;
	dfs (idx + 1);
	w[idx] = 2;
	dfs (idx + 1);
}

signed main () {
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	int c = read (), t = read ();
	while (t --) {
		ans = 0;
		n = read (), m = read ();
		int ta = 1;
		for (int i = 1; i <= n; i ++) {
			a[i] = read ();
			if (i >= 2) ta &= (a[i] == a[i - 1]);
		}
		dfs (1);
		cout << ans << '\n';
	}
	return 0;
}
