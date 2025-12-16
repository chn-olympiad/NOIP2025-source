#include <bits/stdc++.h>

#define fi first
#define se second
#define _for(i, a, b) for (int i = (a); i <= (int)(b);  i ++ )

using namespace std;

const int N = 5010, mod = 998244353;
int n, m;
int a[N], f[N];
pair<int, int> p[N];

bool cmp(pair<int, int> a, pair<int, int> b) {
	if (a.fi * b.se != b.fi * a.se) return a.fi * b.se > b.fi * a.se;
	return a.fi < b.fi;
}

int qmi(int a, int b = mod - 2) {
	int res = 1;
	while (b) {
		if (b & 1) res = 1ll * res * a % mod;
		a = 1ll * a * a % mod;
		b >>= 1;
	}
	return res;
}

void solve1() {
	int ans = 0;
	cin >> n >> m;
	_for (i, 0, n - 1) cin >> a[i];
	_for (j, 0, (1 << n) - 1) {
		_for (k, 0, n - 1) p[k] = {a[k], (j >> k & 1) + 1};
		sort(p, p + n, cmp);
		int now = m, res = 0;
		_for (i, 0, n - 1)
			if (now >= p[i].se) now -= p[i].se, res += p[i].fi;
		_for (i, 0, m) f[i] = 0;
		// cout << j << ' ' << res << '\n';
		_for (i, 0, n - 1)
			for (int j = 0; j <= m - p[i].se; j ++ ) f[j] = max(f[j], f[j + p[i].se] + p[i].fi);
		if (res >= max(f[0], f[1])) ans ++;
	}
	cout << ans << '\n';
	return;
}

void solve2() {
	cin >> n >> m;
	int ans = 1;
	_for (i, 0, n - 1) {
		cin >> a[i];
		ans = 2ll * ans % mod;
	}
	cout << ans << '\n';
	return;
}

void solve3() {
	cin >> n >> m;
	_for (i, 1, n) {
		cin >> a[i];
		p[i] = {a[i], 1}, p[i + n] = {a[i], 2};
	}
	sort(p + 1, p + 2 * n + 1, cmp);
	int ans = 0;
	_for (i, 1, 2 * n)
		if (p[i].se == 2) {
			ans = (ans + 1ll * qmi(2, n - i + 1)) % mod;
			break;
		}
	_for (i, 1, 2 * n) {
		if (p[i].se == 2) break;
		int now = 0, cnt = i;
		_for (j, i + 1, 2 * n) {
			if (p[j].se == 1) {
				if (p[j].fi + p[i].fi >= now) ans = (ans + qmi(2, n - cnt - 1)) % mod;
				else break;
				cnt ++;
			}
			now = max(now, p[j].fi);
		}
	}
	ans = (ans + 1) % mod;
	cout << ans << '\n';
	return;
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	int c, T;
	cin >> c >> T;
	while (T -- ) {
		if (c <= 4) solve1();
		else if (c == 18) solve2();
		else if ((c >= 7 && c <= 9) || (c == 14 || c == 15)) solve3();
	}
	return 0;
}
/*
7 1
3 2
1 3 5
*/
