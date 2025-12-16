#include<bits/stdc++.h>
using namespace std;
int n, m, f[1000005], e, h[1000006], t[1000006], ne[1000006], a[1000006], tt[10][10], ans, T;
int ct (int x,int y) {
	e++;
	ne[e] = h[x];
	h[x] = e;
	t[e] = y;
	return 0;
}
int dfs (int x, int fa) {
	tt[x][a[x]]++;
	for (int i = h[x]; i; i = ne[i]) {
		if (t[i] != fa) {
			dfs (t[i], x);
			for (int j = 0; j < n; j++) {
				tt[x][j] += tt[t[i]][j];
			}
		}
	}
//	for (int j = 0; j < n; j++) {
//		cout << tt[x][j];
//	}
	return 0;
}
int dfss (int x, int y) {
	if (x > n) {
		dfs(1, 0);
		int anss = 0;
		for (int i = 1; i <= n; i++) {
			int now = 0;
			for (int j = 0; j < n; j++) {
				if (tt[i][j]) now++;
				else break;
			}
			anss += now;
		}
		ans = max(ans, anss);
		for (int i = 1; i <= n; i++) {
			for (int j = 0; j < n; j++) {
				tt[i][j] = 0;
			}
		}
		return 0;
	}
	for (int i = 0; i < n; i++) {
		a[x] = i;
		dfss(x + 1, y);
	}
	return 0;
}
int main () {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> T;
	while(T--) {
		cin >> n >> m;
		e = 0;
		for (int i = 1; i <= n; i++) {
			h[i] = 0;
		}
		for (int i = 2; i <= n; i++) {
			cin >> f[i];
			ct(f[i], i);
		}
		if (m == 1) {
			cout <<n + 1 << "\n";
		} else {
			dfss(1, 0);
			cout << ans << "\n";
			ans = 0;
		}
	}
}
