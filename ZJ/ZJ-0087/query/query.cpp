#include <cstdio>
#include <iostream>
using namespace std;

char ST;

using ll = long long;
using ull = unsigned long long;

const int N = 5e4 + 10, Q = 1100;
const ll inf = 0x3f3f3f3f3f3f3f3f;

int n, q, a[N];
struct {
	int l, r;
} qy[Q];

namespace sub1 {

bool check() {
	return q <= 50 && n <= 3000;
}

const int lgN = __lg(N) + 1;

ll sa[N];
ll st[lgN][N];

inline ll qmax(int l, int r) {
	int k = __lg(r - l + 1);
	return max(st[k][l], st[k][r - (1 << k) + 1]);
}

void solve() {
	for (int i = 1; i <= n; ++i) {
		sa[i] = sa[i - 1] + a[i];
		st[0][i] = sa[i];
	}
	for (int k = 1; k < lgN; ++k)
		for (int i = 1; i + (1 << k) - 1 <= n; ++i)
			st[k][i] = max(st[k - 1][i], st[k - 1][i + (1 << (k - 1))]);
	for (int qi = 1; qi <= q; ++qi) {
		int l = qy[qi].l, r = qy[qi].r;
		ull ans = 0;
		for (int i = 1; i <= n; ++i) {
			ll res = -inf;
			for (int j = i; j; --j) {
				int L = max(i, j - 1 + l);
				int R = min(n, j - 1 + r);
				if (L > R) continue;
//				printf("%d [%d, %d]   %lld\n", j, L, R, sa[j - 1] + qmax(L, R));
				res = max(res, -sa[j - 1] + qmax(L, R));
			}
			ans ^= 1ull * i * res;
//			printf("res = %lld\n", res);
		}
		printf("%llu\n", ans);
//		exit(0);
	}
}

}

namespace sub2 {

bool check() {
	for (int i = 1; i <= q; ++i)
		if (qy[i].l != qy[i].r)
			return false;
	return true;
}

int Q[N];
ll sa[N];

inline ll V(int j, int k) {
	return sa[j + k - 1] - sa[j - 1];
}

void solve() {
	for (int i = 1; i <= n; ++i) {
		sa[i] = sa[i - 1] + a[i];
	}
	for (int qi = 1; qi <= q; ++qi) {
		int k = qy[qi].l;
		ull ans = 0;
		int hd = 0, tl = -1;
		for (int i = n; i; --i) {
			if (i - k + 1 >= 1) {
				int j = i - k + 1;
				while (hd <= tl && V(Q[tl], k) <= V(j, k)) --tl;
				Q[++tl] = j;
			}
			if (hd <= tl && Q[hd] == i + 1) ++hd;
			ll res = V(Q[hd], k);
			ans ^= 1ull * i * res;
		}
		printf("%llu\n", ans);
	}
}

}

namespace sub3 {

bool check() {
	for (int i = 1; i <= q; ++i)
		if (qy[i].r > 32)
			return false;
	return true;
}

int Q[N];
ll sa[N];

inline ll V(int j, int k) {
	return sa[j + k - 1] - sa[j - 1];
}

const int M = 32;
ll val[M][N];

void solve() {
	for (int i = 1; i <= n; ++i) {
		sa[i] = sa[i - 1] + a[i];
	}
	for (int k = 1; k <= M; ++k) {
		int hd = 0, tl = -1;
		for (int i = n; i; --i) {
			if (i - k + 1 >= 1) {
				int j = i - k + 1;
				while (hd <= tl && V(Q[tl], k) <= V(j, k)) --tl;
				Q[++tl] = j;
			}
			if (hd <= tl && Q[hd] == i + 1) ++hd;
			ll res = V(Q[hd], k);
			val[k - 1][i] = res;
		}
	}
	for (int qi = 1; qi <= q; ++qi) {
		int l = qy[qi].l, r = qy[qi].r;
		ull ans = 0;
		for (int i = 1; i <= n; ++i) {
			ll mx = -inf;
			for (int j = l - 1; j < r; ++j)
				mx = max(mx, val[j][i]);
			ans ^= 1ull * i * mx;
		}
		printf("%llu\n", ans);
	}
}

}

char ED;

int main() {
	fprintf(stderr, "%.2lfMB\n", (&ST - &ED) / 1024. / 1024);
#ifndef XuYueming
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
#endif
	scanf("%d", &n);
	for (int i = 1; i <= n; ++i) {
		scanf("%d", &a[i]);
	}
	scanf("%d", &q);
	for (int i = 1; i <= q; ++i) {
		scanf("%d%d", &qy[i].l, &qy[i].r);
	}
#ifndef XuYueming
	if (sub1::check()) return sub1::solve(), 0;
	if (sub2::check()) return sub2::solve(), 0;
	if (sub3::check()) return sub3::solve(), 0;
#endif
	throw;
	return 0;
}

