#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e4 + 10;
const int H = 8;
int n, m, f[N], a[N];
vector <int> e[N];
ll ans = 0;
bool fd[H][H];
bool mp[H];
void check () {
	ll res = 0;
	for (int i = 1; i <= n; i++) {
		ll mexx = -1;
		memset (mp, 0, sizeof (mp));
		vector <int> s;
		for (int j = 1; j <= n; j++) {
			if (fd [j][i]) {
				if (mp[a[j]]) continue;
				mp[a[j]] = 1;
				s.push_back (a[j]);
			}
		}
		sort (s.begin (), s.end ());
		for (int i = 0; i < s.size(); i++) {
			if (s[i] != i) {
				mexx = i;
				break;
			}
		}
		if (mexx == -1) {
			mexx = (ll) s.size();
		}
		res += mexx;
	}
	ans = max (ans, res);
	return;
}
void dfs (int t) {
	if (t > n) {
		check ();
		return;
	}
	for (int i = 0; i <= n; i++) {
		a[t] = i;
		dfs (t + 1);
	}
	return;
}
void baoli () {
	memset (fd, 0, sizeof (fd));
	ans = 0;
	for (int i = 2; i <= n; i++) {
		scanf ("%d", &f[i]);
		e[f[i]].push_back (i);
	}
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			int u = j;
			while (u) {
				if (u == i) {
					fd[j][i] = 1;
					break;
				}
				u = f[u];
			}
		}
	}
	dfs (1);
	printf ("%lld\n", ans);
	return;
}
void solve () {
	memset (a, 0, sizeof (a));
	memset (f, 0, sizeof (f));
	scanf ("%d%d", &n, &m);
	for (int i = 1; i <= n; i++) e[i].clear ();
	if (n <= 7) {
		baoli ();
		return;
	}
	return;
}
int main () {
	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);
	int T;
	scanf ("%d", &T);
	while (T--) {
		solve ();
	}
	return 0;
}
/*
5
7 6
1 1 2 2 2 3
7 6
1 1 2 3 4 5
7 6
1 1 1 1 1 1
7 6
1 1 1 2 3 6
7 6
1 2 2 1 4 4
*/
