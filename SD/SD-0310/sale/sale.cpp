#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 2e5 + 10;
const ll mod = 998244353;
int n, m, tid;
ll a[N];
int w[N];
struct Candy {
	ll bl;
	ll od;
	int id, ww;
	bool operator < (const Candy &o) const {
		if (bl != o.bl) {
			return bl > o.bl;
		}
		if (od != o.od) {
			return od > o.od;
		}
		return id < o.id;
	}
}c[N];
ll qpow (ll x, ll y) {
	ll res = 1;
	while (y) {
		if (y & 1) {
			res = (res * x) % mod;
		}
		x = (x * x) % mod;
		y >>= 1;
	}
	return res;
}
ll ans = 0, mx = -1e18;
priority_queue <ll> q1, q2;
ll v[2][N];
int tot[2];
void check () {
	memset (tot, 0, sizeof (tot));
	for (int i = 1; i <= n; i++) {
		c[i] = {a[i] / w[i], a[i], i, w[i]};
		if (w[i] == 1) {
			v[0][++tot[0]] = a[i] >> 1;
		} else {
			v[1][++tot[1]] = a[i] >> 1;
		}
	}
	sort (c + 1, c + 1 + n);
	sort (v[0] + 1, v[0] + 1 + tot[0]);
	sort (v[1] + 1, v[1] + 1 + tot[1]);
	ll mm = m, val = 0;
	for (int i = 1; i <= n; i++) {
		if (mm >= c[i].ww) {
			mm -= c[i].ww;
			val += c[i].od >> 1;
		}
	}
	mm = m;
	ll tval = 0;
	while (mm > 0) {
		if (tot[0] <= 0 and tot[1] <= 0) break;
		if (tot[1] > 0 and mm >= 2 and ((tot[0] >= 1 and v[0][tot[0]] + v[0][tot[0] - 1] < v[1][tot[1]]) or (tot[0] == 0))) {
			mm -= 2;
			tval += v[1][tot[1]];
			tot[1]--;
		} else if (tot[0] > 0){
			tval += v[0][tot[0]];
			tot[0]--;
			mm--;
		} else {
			break;
		}
	}
	if (tval == val) ans++;
	return;
}
void dfs (int t) {
	if (t > n) {
		check ();
		return;
	}
	w[t] = 1;
	dfs (t + 1);
	w[t] = 2;
	dfs (t + 1);
	return;
}
void solve1 () {
	dfs (1);
	printf ("%lld\n", ans);
	return;
}
void solve () {
	memset (tot, 0, sizeof (tot));
	scanf ("%d%d", &n, &m);
	for (int i = 1; i <= n * 2; i++) {
		a[i] = w[i] = 0;
		v[0][i] = v[1][i] = 0;
	}
	mx = -1e18;
	ans = 0;
	for (int i = 1; i <= n; i++) {
		scanf ("%lld", &a[i]);
		a[i] <<= 1;
	}
	if (tid >= 1 and tid <= 5) {
		solve1 ();
		return;
	}
	return;
}
int main () {
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	int T;
	scanf ("%d%d", &tid, &T);
	while (T--) {
		solve ();
	}
	return 0;
}
/*
111 121 122 211 221 222
*/
