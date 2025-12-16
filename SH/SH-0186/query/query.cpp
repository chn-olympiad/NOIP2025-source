#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 5e4 + 10;
ll n, a[N], q, qs[N];
//struct sgtree{
//	ll l, r;
//	ll sum;
//}tr[4 * N];

//void build(ll x, ll l, ll r) {
//	tr[x].l = l; tr[x].r = r;
//	if (l == r) {
//		tr[x].sum = a[l];
//		return;
//	}
//	
//	ll m = (l + r) >> 1;
//	build(x * 2, l, m);
//	build(x * 2 + 1, m + 1, r);
//	tr[x].sum = tr[x * 2].sum + tr[x * 2 + 1].sum; 
//	return;
//}
//
//int getsum(ll x, ll l, ll r) {
//	if (l <= tr[x].l && r >= tr[x].r)
//		return tr[x].sum;
//	
//	ll m = (l + r) >> 1;
//	ll res = 0;
//	if (l <= m) res += getsum(x * 2, l, m);
//	if (r > m) res += getsum(x * 2 + 1, m + 1, r);
//	return res;
//}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	cin >> n;
	for (int i = 1; i <= n; ++ i) {
		cin >> a[i];
		qs[i] = a[i] + qs[i - 1];
	}
//	build(1ll, 1ll, n);
	
	cin >> q;
	while (q --) {
		int l, r;
		cin >> l >> r;
		unsigned long long ans = 0;
		for (int i = 1; i <= n; ++ i) {
			int ls = max(1, i - r + 1);
			int rt = min(int(n), i + r - 1);
			ll ki = 0;
			for (int j = ls; j <= i; ++ j) {
				for (int k = i; (k - j + 1) <= r && k <= n; ++ k)
					ki = max(ki, qs[k] - qs[j - 1]);
			}
			unsigned long long kk = i * ki;
			ans = ans ^ kk;
		}
		cout << ans << "\n";
	}
	return 0;
}
