#include <bits/stdc++.h>
using namespace std;
const int N = 20, X = 270010;
int T, n, dp[N][X], tmp[X];
namespace gf {
	int h[N], c;
	struct node {
		int nxt, to;
	} a[N << 1];
	void init () {
		fill (h + 1, h + n + 1, 0);
		c = 0;
	}
	void add (int u, int v) {
		a[++c].nxt = h[u];
		a[c].to = v;
		h[u] = c;
	}
}
void dfs (int u) {
	// fprintf (stderr, "%d\n", u);
	dp[u][0] = 0;
	for (int S = 1; S < (1 << n); S++) {
		dp[u][S] = -0x3f3f3f3f;
	}
	for (int i = gf::h[u]; i != 0; i = gf::a[i].nxt) {
		int v = gf::a[i].to;
		dfs (v);
		for (int S = 0; S < (1 << n); S++) {
			tmp[S] = -0x3f3f3f3f;
		}
		for (int S = 0; S < (1 << n); S++) {
			for (int T = 0; T < (1 << n); T++) {
				tmp[S | T] = max (tmp[S | T], dp[u][S] + dp[v][T]);
			}
		}
		for (int S = 0; S < (1 << n); S++) {
			dp[u][S] = tmp[S];
		}
	}
	for (int S = 0; S < (1 << n); S++) {
		tmp[S] = -0x3f3f3f3f;
	}
	for (int S = 0; S < (1 << n); S++) {
		for (int i = 0; i < n; i++) {
			tmp[S | (1 << i)] = max (tmp[S | (1 << i)], dp[u][S] + __builtin_ctz ((1 << n) - 1 - (S | (1 << i))));
		}
	}
	dp[u][0] = 0;
	for (int S = 0; S < (1 << n); S++) {
		dp[u][S] = tmp[S];
	}
}
int main () {
	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);
	scanf ("%d", &T);
	while (T --> 0) {
		scanf ("%d%*d", &n);
		gf::init ();
		for (int i = 2; i <= n; i++) {
			int f;
			scanf ("%d", &f);
			gf::add (f, i);
		}
		dfs (1);
		int ans = 0;
		for (int S = 0; S < (1 << n); S++) {
			ans = max (ans, dp[1][S]);
		}
		printf ("%d\n", ans);
	}
	return 0;
}