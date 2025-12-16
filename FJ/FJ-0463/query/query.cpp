#include <bits/stdc++.h>

/* #define BUFFER_SIZE (1 << 17)
char buf[BUFFER_SIZE], *p1, *p2;
#define getchar() (p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, BUFFER_SIZE, stdin), p1 == p2) ? EOF : *p1++)
inline int read() {
	register int ret = 0, ch, sign = 0;
	
	while (ch = getchar(), isspace(ch)) ;
	isdigit(ch) ? (ret = (ch ^ 48)) : (sign = (ch == '-'));
	while (ch = getchar(), isdigit(ch))
		ret = (ret << 3) + (ret << 1) + (ch ^ 48);
	
	return sign ? -ret : ret;
} */

#define MAX_N ((int) 5e4)
#define MAX_Q (1024)

#define min(a, b) ((a) < (b) ? (a) : (b))
#define max(a, b) ((a) > (b) ? (a) : (b))

#define chkmin(u, v) ((u) = min(u, v))
#define chkmax(u, v) ((u) = max(u, v))

#define OO (0x3f3f3f3f3f3f3f3f)

int n, q;
long long a[MAX_N + 1];
struct Query { int l, r; } qs[MAX_Q];

class Sub1 {
#define MAX_N (3'000)
	long long ta[MAX_N + 1][MAX_N + 1];
	
#define MAX_TREE_N (1 << 12)
	int tn;
	long long tree[MAX_TREE_N << 1];
	void upd(int l, int r, const long long v) {
		for (l += tn - 1, r += tn + 1; l ^ r ^ 1; l >>= 1, r >>= 1) {
			if (~l & 1) chkmax(tree[l | 1], v);
			if (r & 1) chkmax(tree[r ^ 1], v);
		}
	}
	long long qry(int i) {
		long long ret = tree[i += tn];
		for (i >>= 1; i; i >>= 1) chkmax(ret, tree[i]);
		return ret;
	}
	
public:
	void solve() {
		for (int i = 1; i <= n; i++) a[i] += a[i - 1];
		
		for (tn = 1; tn < n + 2; tn <<= 1) ;
		for (int len = 1; len <= n; len++) {
			memset(tree + 1, -OO, 2 * tn * sizeof(long long));
			for (int i = 1; i <= n - len + 1; i++)
				upd(i, i + len - 1, a[i + len - 1] - a[i - 1]);
			for (int i = 1; i <= n; i++) ta[i][len] = qry(i);
		}

		while (q --> 0) {
			int l = qs[q].l, r = qs[q].r;

			unsigned long long ans = 0;
			for (int i = 1; i <= n; i++) {
				long long ret = -OO;
				for (int j = l; j <= r; j++) chkmax(ret, ta[i][j]);
				ans ^= (unsigned long long) ret * i;
			}

			printf("%llu\n", ans);
		}
	}
};

class SubA {
#define MAX_N ((int) 5e4)

#define MAX_TREE_N (1 << 16)
	int tn;
	long long tree[MAX_TREE_N << 1];
	void upd(int l, int r, const long long v) {
		for (l += tn - 1, r += tn + 1; l ^ r ^ 1; l >>= 1, r >>= 1) {
			if (~l & 1) chkmax(tree[l | 1], v);
			if (r & 1) chkmax(tree[r ^ 1], v);
		}
	}
	long long qry(int i) {
		long long ret = tree[i += tn];
		for (i >>= 1; i; i >>= 1) chkmax(ret, tree[i]);
		return ret;
	}

public:
	void solve() {
		for (int i = 1; i <= n; i++) a[i] += a[i - 1];

		for (tn = 1; tn < n + 2; tn <<= 1) ;

		while (q --> 0) {
			int len = qs[q].r;

			memset(tree + 1, -OO, 2 * tn * sizeof(long long));
			for (int i = 1; i <= n - len + 1; i++)
				upd(i, i + len - 1, a[i + len - 1] - a[i - 1]);
			unsigned long long ans = 0;
			for (int i = 1; i <= n; i++)
				ans ^= (unsigned long long) i * qry(i);

			printf("%llu\n", ans);
		}
	}
};

class SubB {
#define MAX_N ((int) 5e4)
	long long ta[MAX_N + 1][33], spd[MAX_N + 1][33];

#define MAX_TREE_N (1 << 16)
	int tn;
	long long tree[MAX_TREE_N << 1];
	void upd(int l, int r, const long long v) {
		for (l += tn - 1, r += tn + 1; l ^ r ^ 1; l >>= 1, r >>= 1) {
			if (~l & 1) chkmax(tree[l | 1], v);
			if (r & 1) chkmax(tree[r ^ 1], v);
		}
	}
	long long qry(int i) {
		long long ret = tree[i += tn];
		for (i >>= 1; i; i >>= 1) chkmax(ret, tree[i]);
		return ret;
	}

public:
	void solve() {
		for (int i = 1; i <= n; i++) a[i] += a[i - 1];
		
		for (tn = 1; tn < n + 2; tn <<= 1) ;
		for (int len = 1; len <= 32; len++) {
			memset(tree + 1, -OO, 2 * tn * sizeof(long long));
			for (int i = 1; i <= n - len + 1; i++)
				upd(i, i + len - 1, a[i + len - 1] - a[i - 1]);
			for (int i = 1; i <= n; i++) ta[i][len] = qry(i);
		}
		
		for (int i = 1; i <= n; i++) {
			spd[i][16] = ta[i][16], spd[i][17] = ta[i][17];
			for (int j = 15; j; j--) spd[i][j] = max(spd[i][j + 1], ta[i][j]);
			for (int j = 18; j <= 32; j++) spd[i][j] = max(spd[i][j - 1], ta[i][j]);
		}

		while (q --> 0) {
			int l = qs[q].l, r = qs[q].r;

			unsigned long long ans = 0;
			for (int i = 1; i <= n; i++) {
				long long ret = -OO;
				if (l <= 16 && 17 <= r) ret = max(spd[i][l], spd[i][r]);
				else for (int j = l; j <= r; j++) chkmax(ret, ta[i][j]);
				ans ^= (unsigned long long) ret * i;
			}

			printf("%llu\n", ans);
		}
	}
};

main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);

	scanf("%d", &n);
	for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
	scanf("%d", &q);
	for (int i = q - 1; ~i; i--) scanf("%d %d", &qs[i].l, &qs[i].r);
	
	int fa = 1;
	for (int i = 0; i < q; i++) fa &= (qs[i].l == qs[i].r);

	if (n <= 3000) { Sub1 go; go.solve(); }
	else if (fa) { SubA go; go.solve(); }
	else { SubB go; go.solve(); }
	
	return 0;
}
