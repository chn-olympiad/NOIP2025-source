#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 3010;
ll n, a[N], sum[N], ans[N];
struct SGT {
	#define ls (u << 1)
	#define rs (u << 1 | 1)
	#define mid ((l + r) >> 1)
	ll val[N << 2], tag[N << 2];
	void down(int u) {
		val[ls] = max(val[ls], tag[u]), tag[ls] = max(tag[ls], tag[u]);
		val[rs] = max(val[rs], tag[u]), tag[rs] = max(tag[rs], tag[u]);
	}
	void bld(int u, int l, int r) {
		val[u] = tag[u] = -1e18;
		if (l != r) bld(ls, l, mid), bld(rs, mid + 1, r);
	}
	void chg(int u, int l, int r, int ql, int qr, ll k) {
		if (ql <= l && r <= qr) val[u] = max(val[u], k), tag[u] = max(tag[u], k);
		else {
			down(u);
			if (ql <= mid) chg(ls, l, mid, ql, qr, k);
			if (qr > mid) chg(rs, mid + 1, r, ql, qr, k);
		}
	}
	ll qry(int u, int l, int r, int x) {
		if (l == r) return val[u];
		down(u);
		return (x <= mid ? qry(ls, l, mid, x) : qry(rs, mid + 1, r, x));
	}
} T[N];
int main() {
	cin >> n;
	for (int i = 1; i <= n; i ++ ) cin >> a[i], sum[i] = sum[i - 1] + a[i];
	for (int i = 1; i <= n; i ++ ) T[i].bld(1, 1, n);
	for (int len = 1; len <= n; len ++ ) {
		for (int i = 1; i + len - 1 <= n; i ++ ) {
			int l = i, r = i + len - 1;
			T[len].chg(1, 1, n, l, r, sum[r] - sum[l - 1]); 
		}
	}
	cout << '\n';
	for (int i = 1; i <= n; i ++, cout << '\n')
		for (int j = 1; j <= n; j ++ ) cout << T[i].qry(1, 1, n, j) << " ";
	int q;
	cin >> q;
	while (q -- ) {
		int l, r; 
		unsigned long long res = 0;
		cin >> l >> r;
		for (int i = 1; i <= n; i ++ ) {
			ans[i] = 0;
			for (int j = l; j <= r; j ++ )
				ans[i] = max(ans[i], T[j].qry(1, 1, n, i));
			res = res ^ (1ull * i * ans[i]);
		}
		cout << res << '\n';
	} 
	return 0;
}
