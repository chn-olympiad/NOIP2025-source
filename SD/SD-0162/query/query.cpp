#include <bits/stdc++.h>

using namespace std;

inline int rd() {
	int x = 0, w = 1;
	char ch = 0;
	while (ch < '0' || ch > '9') {
		if (ch == '-')
			w = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9') {
		x = (x << 3) + (x << 1) + (ch - '0');
		ch = getchar();
	}
	return x * w;
} 

int n, q;

#define maxn 50005

using ll = long long;

ll a[maxn];

namespace sub1 {
	ll sum[maxn];
	
	struct node {
		int l, r, id;
		ll minn, dat, tag;
	} t[maxn << 2];
	
	void pushup(int u) {
		t[u].minn = min(t[u << 1].minn, t[u << 1 | 1].minn);
		if (t[u << 1].minn < t[u << 1 | 1].minn)
			t[u].id = t[u << 1].id;
		else
			t[u].id = t[u << 1 | 1].id;
		return;
	}
	
	void build(int u, int l, int r) {
		t[u].l = l;
		t[u].r = r;
		t[u].minn = 10000000000;
		t[u].dat = -10000000000;
		t[u].tag = -1145141919; 
		t[u].id = 0;
		if (l == r) {
			t[u].minn = sum[l];
			t[u].id = l;
			return;
		}
		int mid = (l + r) >> 1;
		build(u << 1, l, mid);
		build(u << 1 | 1, mid + 1, r);
		pushup(u); 
	}
	
	pair<ll, int> ask(int u, int l, int r) {
		if (t[u].l >= l && t[u].r <= r)
			return make_pair(t[u].minn, t[u].id);
		ll ans = 10000000000, id = 0;
		int mid = (t[u].l + t[u].r) >> 1;
		if (l <= mid) {
			if (ans > ask(u << 1, l, r).first) {
				ans = min(ans, ask(u << 1, l, r).first);
				id = ask(u << 1, l, r).second;
			}
		}
		if (r > mid) {
			if (ans > ask(u << 1 | 1, l, r).first) {
				ans = min(ans, ask(u << 1 | 1, l, r).first);
				id = ask(u << 1 | 1, l, r).second;
			}
		}
		return make_pair(ans, id);
	}
	
	void pushdown(int u) {
		if (t[u].tag != -1145141919) {
			t[u << 1].dat = max(t[u << 1].dat, t[u].tag);
			t[u << 1].tag = max(t[u << 1].tag, t[u].tag);
			t[u << 1 | 1].dat = max(t[u << 1 | 1].dat, t[u].tag);
			t[u << 1 | 1].tag = max(t[u << 1 | 1].tag, t[u].tag);
			t[u].tag = -1145141919;
		}
		return;
	}
	
	void mdf(int u, int l, int r, ll val) {
		if (l > r)
			return;
		if (t[u].l >= l && t[u].r <= r) {
			t[u].dat = max(t[u].dat, val);
			t[u].tag = max(t[u].tag, val);
			return;
		}
		pushdown(u);
		int mid = (t[u].l + t[u].r) >> 1;
		if (l <= mid)
			mdf(u << 1, l, r, val);
		if (r > mid)
			mdf(u << 1 | 1, l, r, val);
	}
	
	ll mod = 1;
	
	ll qry(int u, int p) {
		if (t[u].l == t[u].r)
			return t[u].dat;
		pushdown(u);
		int mid = (t[u].l + t[u].r) >> 1;
		if (p <= mid)
			return qry(u << 1, p);
		else
			return qry(u << 1 | 1, p);
	}
	
	void sol(int l, int r) {
		sum[0] = 0;
//		for (int i = 1; i <= 64; ++i)
//			mod *= 2;
		for (int i = 1; i <= n; ++i)
			sum[i] = sum[i - 1] + a[i];
		build(1, 0, n);
		for (int i = l; i <= n; ++i) {
			int L = max(0, i - r);
			int R = max(0, i - l);
			ll res = ask(1, L, R).first;
//			cout << L << " " << R << " " << res << endl;
//			cout << sum[i] - res << " " << ask(1, L, R).second << endl;
			mdf(1, ask(1, L, R).second + 1, R + 1, sum[i] - res);
		} 
		mod = LLONG_MAX;
		ll ans = qry(1, 1) % mod;
//		cout << ans << " ";
		for (int i = 2; i <= n; ++i) {
			ll res = (qry(1, i) * i) % mod;
//			cout << qry(1, i) << " ";
			ans ^= res;
		}
//		puts("");
		printf("%lld\n", ((ans % mod) + mod) % mod);
		return;
	}
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = rd();
	for (int i = 1; i <= n; ++i)
		a[i] = rd();
	q = rd();
	while (q--) {
		int l, r;
		l = rd();
		r = rd();
		if (n <= 30000)
			sub1 :: sol(l, r);
	}
	return 0;
} 

