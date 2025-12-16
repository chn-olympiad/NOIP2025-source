#include <bits/stdc++.h>
using namespace std;

int a[65536];
long long pre[65536];
struct sgt {
	long long t[65536 << 2];
	long long lz[65536 << 2];
	static const long long ninf = 0x9f9f9f9f9f9f9f9fll;
#define lc ((idx << 1) | 0)
#define rc ((idx << 1) | 1)
#define mid ((l + r) / 2)

	void pushdown (int idx) {
		if (ninf == lz[idx]) {
			return;
		}
		t[lc] = max (t[lc], lz[idx]);
		t[rc] = max (t[rc], lz[idx]);
		lz[lc] = max (lz[lc], lz[idx]);
		lz[rc] = max (lz[rc], lz[idx]);
		lz[idx] = ninf;
	}
	void upd (int idx, int l, int r, int tl, int tr, long long v) {
		if (tl <= l && r <= tr) {
			t[idx] = max (t[idx], v);
			lz[idx] = max (lz[idx], v);
			return;
		}
		pushdown (idx);
		if (tl <= mid) {
			upd (lc, l, mid, tl, tr, v);
		}
		if (tr > mid) {
			upd (rc, mid + 1, r, tl, tr, v);
		}
	}
	long long qry (int idx, int l, int r, int k) {
		if (l ^ r) {
			pushdown (idx);
			return (k <= mid) ? qry (lc, l, mid, k) : qry (rc, mid + 1, r, k);
		}
		return t[idx];
	}
} sgts[32 + 8];
struct queries {
	int l, r;
} qq[1024 + 8];
int main (void) {
	freopen ("query.in", "r", stdin);
	freopen ("query.out", "w", stdout);
	unsigned n;
	scanf ("%u", &n);
	for (unsigned i = 1; i <= n; ++i) {
		scanf ("%d", a + i);
	}
	for (unsigned i = 1; i <= n; ++i) {
		pre[i] = pre[i - 1] + a[i];
	}
	int q;
	scanf ("%d", &q);
	int flg23 = 0;
	for (int i = 1; i <= q; ++i) {
		scanf ("%d%d", &qq[i].l, &qq[i].r);
		flg23 += (qq[i].r <= 32);
	}
	if (flg23 == q) {
		for (int i = 1; i <= 32; ++i) {
			memset (sgts[i].t, 0x9f, sizeof (sgts[0].t[0]) * (n + 8) * 4);
			memset (sgts[i].lz, 0x9f, sizeof (sgts[0].lz[0]) * (n + 8) * 4);
		}
		for (unsigned i = 1; i <= n; ++i) {
			for (unsigned j = i, ll = 1; j <= n; ++j, ++ll) {
				sgts[ll].upd (1, 1, n, i, j, pre[j] - pre[i - 1]);
			}
		}
		for (int i = 1; i <= q; ++i) {
			int l = qq[i].l, r = qq[i].r;
			unsigned long long ans = 0;
			for (unsigned j = 1; j <= n; ++j) {
				long long val = LLONG_MIN;
				for (int len = l; len <= r; ++len) {
					val = max (val, sgts[len].qry (1, 1, n, j));
				}
				ans ^= j * 1llu * ((unsigned long long)val);
			}
			printf ("%llu\n", ans);
		}
		return 0;
	}
	for (int qcnt = 1; qcnt <= q; ++qcnt) {
		int l = qq[qcnt].l, r = qq[qcnt].r;
		memset (sgts[0].t, 0x9f, sizeof (sgts[0].t[0]) * (n + 8) * 4);
		memset (sgts[0].lz, 0x9f, sizeof (sgts[0].lz[0]) * (n + 8) * 4);
		for (int len = l; len <= r; ++len) {
			for (unsigned i = 1, j = len; j <= n; ++i, ++j) {
				sgts[0].upd (1, 1, n, i, j, pre[j] - pre[i - 1]);
			}
		}
		unsigned long long ans = 0;
		for (unsigned i = 1; i <= n; ++i) {
			ans ^= i * 1llu * ((unsigned long long)sgts[0].qry (1, 1, n, i));
		}
		printf ("%llu\n", ans);
	}
	return 0;
}
