/*

1 + 2 + 3 + 6 + 7 + 8 + 9 + 10 = 40

*/
#include <bits/stdc++.h>
using namespace std;
typedef int ll;
typedef unsigned long long ull;
ll n, m, a[50002], q[50002], st, ed, maxn[50002][22], lg2[50002], id[50002], idx, kk, f[50002];
vector<ll> ans[50002];
struct node {
	ll l, r;
	ull s;
}qr[5002];
inline ll maxx(ll l, ll r) {
	kk = lg2[r - l + 1];
	return max(maxn[l][kk], maxn[r - (1 << kk) + 1][kk]);
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("query.in", "r", stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	lg2[0] = -1;
	for (ll i = 1; i <= n; i ++ ) cin >> a[i], a[i] += a[i - 1], lg2[i] = lg2[i / 2] + 1, ans[i].push_back(0);
	cin >> m;
	for (ll i = 1; i <= m; i ++ ) {
		cin >> qr[i].l >> qr[i].r;
		f[qr[i].l] ++, f[qr[i].r + 1] --;
	}
	for (ll i = 1; i <= n; i ++ ) if ((f[i] += f[i - 1]) > 0) id[i] = ++ idx;
	for (ll len = 1; len <= n; len ++ ) {
		if (! f[len]) continue;
		st = 0, ed = 1;
		for (ll i = 1; i <= n; i ++ ) {
			if (i + len - 1 <= n) {
				while (st >= ed && a[q[st] + len - 1] - a[q[st] - 1] <= a[i + len - 1] - a[i - 1]) st --;
				q[++ st] = i;
			}
			if (st >= ed && q[ed] <= i - len) ed ++;
			ans[i].push_back(a[q[ed] + len - 1] - a[q[ed] - 1]);
		}
	}
	//for (ll i = 1; i <= n; i ++ ) for (ll len = 1; len <= n; len ++ ) cout << i << " " << len << ": " << ans[i][len] << "\n";
	for (ll i = 1; i <= n; i ++ ) {
		for (ll j = 1; j <= idx; j ++ ) maxn[j][0] = ans[i][j];
		for (ll k = 1; (1 << k) <= idx; k ++ ) for (ll j = 1; j + (1 << k) - 1 <= idx; j ++ ) 
			maxn[j][k] = max(maxn[j][k - 1], maxn[j + (1 << (k - 1))][k - 1]);
		for (ll j = 1; j <= m; j ++ ) qr[j].s ^= (ull)i * maxx(id[qr[j].l], id[qr[j].r]); 
	}
	for (ll i = 1; i <= m; i ++ ) cout << qr[i].s << "\n";
}
