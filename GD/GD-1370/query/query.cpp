#include<bits/stdc++.h>
using namespace std;

template<typename T> void qr(T &x) {
	x = 0; int f = 1; char c = getchar();
	for (; !isdigit(c); c = getchar()) if (c == '-') {
		f = -1;
	}
	for (; isdigit(c); c = getchar()) {
		x = x * 10 + (c - '0');
	}
	x *= f;
}

template<typename T> void qw(T x) {
	if (x < 0) {
		putchar('-');
	}
	if (x >= 10) {
		qw(x / 10);
	}
	putchar(x % 10 + '0');
}

typedef long long LL;
const int N = 3e3 + 10;
#define lc(p) (p << 1)
#define rc(p) ((p << 1) | 1) 


LL a[N], sum[N];
LL ans[N];

struct node {
	int l, r;
	LL tag, mx;
} tr[4 * N];

void build(int p, int l, int r) {
	tr[p] = {l, r, -1, 0ll};
	if (l == r) {
		return ;
	}
	int mid = (l + r) >> 1;
	build(lc(p), l, mid);
	build(rc(p), mid + 1, r);
}

void pushup(int p) {
	tr[p].mx = max(tr[lc(p)].mx, tr[rc(p)].mx);
}

void pushdown(int p) {
	if (tr[p].tag != -1) {
		LL t = tr[p].tag;
		tr[lc(p)].tag = max(tr[lc(p)].tag, t);
		tr[lc(p)].mx = max(tr[lc(p)].mx, t);
		
		tr[rc(p)].tag = max(tr[rc(p)].tag, t);
		tr[rc(p)].mx = max(tr[rc(p)].mx, t);
		
		tr[p].tag = -1;
	}
}

void change(int p, int l, int r, LL c) {
	if (r < tr[p].l || tr[p].r < l) {
		return ;
	}
	if (l <= tr[p].l && tr[p].r <= r) {
		tr[p].mx = max(tr[p].mx, c);
		tr[p].tag = max(tr[p].tag, c);
		return ;
	}
	pushdown(p);
	change(lc(p), l, r, c);
	change(rc(p), l, r, c);
	pushup(p);
}

LL query(int p) {
	if (tr[p].l == tr[p].r) {
		return (tr[p].mx * tr[p].l);
	}
	pushdown(p);
	return query(lc(p)) ^ query(rc(p));
}

int main () {
	
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int n;
	cin >> n;
	if (n <= 3000) {
		sum[0] = 0;
		for (int i = 1; i <= n; i ++) {
			qr(a[i]);
			sum[i] = sum[i - 1] + a[i];
		}
		
		
		int q; cin >> q;
		for (int i = 1; i <= q; i ++) {
			int L, R;
			cin >> L >> R;
			
			build(1, 1, n);
			for (int len = L; len <= R; len ++) {
				for (int st = 1; st + len - 1 <= n; st ++) {
					int ed = st + len - 1;
					change(1, st, ed, sum[ed] - sum[st - 1]); 
				}
			}
			LL t = query(1);
			cout << t << "\n";
		}
	}
	
	return 0;
}
