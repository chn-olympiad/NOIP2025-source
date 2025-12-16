#include <bits/stdc++.h>

using namespace std;
const int N = 1e5 + 10;

int c, T, n, m, ans;
int a[N], w[N];
bool vis[N];
struct zx { int x, w; } b[N];

bool cmp (zx a, zx b) {
	return a.x * b.w > b.x * a.w;
}

void dfs (int x) {
	if (x == n + 1) {
		bool flag = 1;
		for (int i = 1; i <= n; ++i) b[i] = {a[i], w[i]}, vis[i] = 0;
		sort (b + 1, b + n + 1, cmp);
		int i, v = m, mn1 = 1e9, smn1 = 1e9, mn2 = 1e9, ed = 0;
		for (i = 1; i <= n; ++i) {
			if (!v) break;
			if (b[i].w > v) continue;
			ed = i, vis[i] = 1, v -= b[i].w;
			if (b[i].w == 1) {
				int x = b[i].x;
				if (x <= mn1) smn1 = mn1, mn1 = x;
				else smn1 = min (smn1, x);
			} else {
				mn2 = min (mn2, b[i].x);
			}
		} int mx = 0, smx = 0;
//		if (mn1 == 1e9) mn1 = 0;
		if (v == 1 && smn1 == 1e9) smn1 = 0;
//		if (mn2 == 1e9) mn2 = 0;
		for (int i = 1; i <= n; ++i) if (!vis[i]) {
			int x = b[i].x;
			if (b[i].w == 1) {
				if (x > mn1) flag = 0;
				if (x > mx) smx = mx, mx = x;
				else smx = max (smx, x);
			} else {
				if (x > mn2 || x > mn1 + smn1) flag = 0;
			}
		}
		if (mx + smx > mn2) flag = 0;
		ans += flag;
		return;
	}
	w[x] = 1, dfs (x + 1), w[x] = 2, dfs (x + 1);
}

void Main () {
	ans = 0;
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) cin >> a[i];
	dfs (1);
	cout << ans << '\n';
}

signed main () {
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while (T--) Main ();
	return 0;
}
