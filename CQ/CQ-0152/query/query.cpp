#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;

constexpr ll inf = 0x3f3f3f3f3f3f3f3f;

int n, q;
ll a[50010], sum[50010];

ll ans[50010];

struct Reed{
	ll c[50010<<2], tag[50010<<2];
	void apply(int p, ll v) {
		c[p] = max(c[p], v);
		tag[p] = max(tag[p], v);
	}
	void pushdown(int p) {
		apply(p<<1, tag[p]), apply(p<<1|1, tag[p]);
		tag[p] = -inf;
	}
	void pushup(int p) {
		c[p] = max(c[p<<1], c[p<<1|1]);
	}
	void build(int p = 1, int tl = 1, int tr = n) {
		tag[p] = c[p] = -inf;
		if (tl == tr) return ;
		int mid = (tl+tr)>>1;
		build(p<<1, tl, mid), build(p<<1|1, mid+1, tr);
	}
	void update(int l, int r, ll v, int p = 1, int tl = 1, int tr = n) {
		if (l <= tl && tr <= r) return apply(p, v);
		pushdown(p);
		int mid = (tl+tr)>>1;
		if (l <= mid) update(l, r, v, p<<1, tl, mid);
		if (mid+1 <= r) update(l, r, v, p<<1|1, mid+1, tr);
		pushup(p);
	}
	ll query(int k, int p = 1, int tl = 1, int tr = n) {
		if (tl == tr) return c[p];
		pushdown(p);
		int mid = (tl+tr)>>1;
		if (k <= mid) return query(k, p<<1, tl, mid);
		else return query(k, p<<1|1, mid+1, tr);
		pushup(p);
	}
}R;

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i-1]+a[i];
	cin >> q;
	while (q--) {
		int l, r;
		cin >> l >> r;
		R.build();
		for (int len = l; len <= r; len++) {
			for (int i = len; i <= n; i++) {
				int j = i-len+1;
				R.update(j, i, sum[i]-sum[j-1]);
			}
		}
		ull res = 0;
		for (int i = 1; i <= n; i++) {
			ans[i] = R.query(i);
			res ^= 1ull*i*ans[i];
		}
		printf("%llu\n", res);
	}
}
