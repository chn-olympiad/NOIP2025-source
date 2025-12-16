#include <bits/stdc++.h>
using namespace std;

//  8 pts
int tot, to[16384], nxt[16384], head[8192];
set<int> S[8192];
void addarc (int u, int v) {
	to[++tot] = v;
	nxt[tot] = head[u];
	head[u] = tot;
}
void dfs_bf (int u, int & ans) {
	for (int i = head[u]; i; i = nxt[i]) {
		int v = to[i];
		dfs_bf (v, ans);
		if (S[u].size () > S[v].size ()) {
			for (int it : S[v]) {
				S[u].insert (it);
			}
		} else {
			for (int it : S[u]) {
				S[v].insert (it);
			}
			swap (S[u], S[v]);
		}
	}
	int las = 0;
	for (int it : S[u]) {
		if (las == it) {
			++ las;
		} else {
			break;
		}
	}
	ans += las;
}
void run_brute_force (int n) {
	int tar = pow (n, n);
	int res = 0;
	for (int i = 0; i < tar; ++i) {
		int tmp = i;
		for (int j = 0; j < n; ++j) {
			S[j + 1].clear ();
			S[j + 1].insert (tmp % n);
			tmp /= n;
		}
		int ans = 0;
		dfs_bf (1, ans);
		res = max (res, ans);
	}
	printf ("%d\n", res);
}
int main (void) {
	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);
	int T;
	scanf ("%d", &T);
	while (T--) {
		int n, m;
		scanf ("%d%d", &n, &m);
		for (int u = 2, p; u <= n; ++u) {
			scanf ("%d", &p);
			addarc (p, u);
		}
		if (n <= 7) {
			run_brute_force (n);
			continue;
		}
	}
	return 0;
}
