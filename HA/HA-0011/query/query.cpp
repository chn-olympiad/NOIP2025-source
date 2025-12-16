#include <bits/stdc++.h>
#define frr(a) freopen(a, "r", stdin)
#define fww(a) freopen(a, "w", stdout)
#define MP make_pair
#define eb emplace_back
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll INF = 0x3f3f3f3f3f3f3f3f;
const int inf = 0x3f3f3f3f;
struct FaatIO {
	char gc() {
		return getchar();
	}
	template <typename T> void read(T& x) {
		char c = gc(), l = 0; x = 0;
		while (!isdigit(c)) l = c, c = gc();
		while ( isdigit(c)) x = x * 10 + c - '0', c = gc();
		if (l == '-') x = -x;
	}
	bool bk(char c) {
		return c == ' ' || c == '\r' || c == '\n' || c == '\t';
	}
	void read(string &x) {
		x.clear(); char c = gc();
		while ( bk(c)) c = gc();
		while (!bk(c)) x += c, c = gc();
	}
	template <typename T, typename ...A> void read(T& x, A&... a) {
		read(x), read(a...);
	}
} IO;
const int N = 3010;
int n, q;
ll a[N], s[N];
ll pr[N][N];
struct Tree {
	struct node {
		ll mx;
	} tr[4 * N];
	void pushup(int x) {
		tr[x].mx = max(tr[x << 1].mx, tr[x << 1 | 1].mx);
	}
	void build(int x = 1, int L = 1, int R = n) {
		if (L == R) {
			tr[x].mx = -INF;
			return;
		} int mid = (L + R) >> 1;
		build(x << 1, L, mid), build(x << 1 | 1, mid + 1, R);
		pushup(x);
	}
	void change(int idx, ll val, int x = 1, int L = 1, int R = n) {
		if (L == R) {
			tr[x].mx = val;
			return;
		} int mid = (L + R) >> 1;
		if (idx <= mid) change(idx, val, x << 1, L, mid);
		else change(idx, val, x << 1 | 1, mid + 1, R);
		pushup(x);
	}
	ll qmx(int l, int r, int x = 1, int L = 1, int R = n) {
		if (l <= L && R <= r) {
//			printf("l:%d L:%d R:%d r:%d mx:%lld\n", l, L, R, r, tr[x].mx);
			return tr[x].mx;
		}
		int mid = (L + R) >> 1; ll res = -INF;
		if (l <= mid) res = max(res, qmx(l, r, x << 1, L, mid));
		if (mid < r) res = max(res, qmx(l, r, x << 1 | 1, mid + 1, R));
		return res;
	}
} T[N], S;
int main() {
//	system("fc query2.ans query.out");
//	return 0;
	frr("query.in");
	fww("query.out");
	IO.read(n);
	for (int i = 1; i <= n; i++) {
		IO.read(a[i]);
		s[i] = s[i - 1] + a[i];
		T[i].build();
	}
	for (int len = 1; len <= n; len++) {
		S.build();
		for (int i = 1; i + len - 1 <= n; i++) {
			ll nw = s[i + len - 1] - s[i - 1];
//			printf("change len:%d i:%d nw:%lld\n", len, i, nw);
			S.change(i, nw);
		}
		for (int i = 1; i <= n; i++) {
			int l = max(i - len + 1, 1), r = i;
//			printf("len:%d i:%d l:%d r:%d qmx:%lld\n", len, i, l, r, S.qmx(l, r));
			T[i].change(len, S.qmx(l, r));
		}
	}
	IO.read(q);
	while (q--) {
		int L, R; IO.read(L, R);
		ull res = 0;
		for (int i = 1; i <= n; i++) {
			ll tmp = T[i].qmx(L, R);
//			printf("i:%d tmp:%lld\n", i, tmp);
			ull nw = (ull)tmp;
			nw = nw * (ull)i;
			res = res ^ nw;
		} printf("%llu\n", res);
	}
	return 0;
}
/*
盲猜根号分治。
但我完全不会。
*/
