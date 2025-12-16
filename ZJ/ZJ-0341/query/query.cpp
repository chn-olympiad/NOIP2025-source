#include <bits/stdc++.h>
#define gc() (iS == iT && (iT = (iS = buf) + fread(buf, 1, 1 << 20, stdin), iS == iT) ? EOF : *iS++)
char buf[1 << 20], *iS = buf, *iT = buf;
template <typename _Tp> inline void read(_Tp& x) {
	x = 0; bool f = 0; char c = gc();
	for(; !std::isdigit(c); c = gc()) f |= c == '-';
	for(; std::isdigit(c); c = gc()) x = (x << 1) + (x << 3) + (c ^ '0');
	if(f)  x = ~x + 1;
}
template <typename _Tp, typename ...Args>
inline void read(_Tp& x, Args& ...args) {
	read(x), read(args...);
}
typedef long long i64;
typedef unsigned long long ui64;
constexpr int N = 5e4 + 5;
int n, q, a[N], L[N], R[N], Rm, lg[N];
i64 S[N], st[N][16], k[N][32][16];

i64 tr[N << 2], tag[N << 2];
#define lc(u) (u << 1)
#define rc(u) (u << 1 | 1)
inline void pushtag(int u, i64 t) {
	tr[u] = std::max(tr[u], t);
	tag[u] = std::max(tag[u], t);
}
inline void pushup(int u) { tr[u] = std::max(tr[lc(u)], tr[rc(u)]); }
inline void pushdown(int u) {
	pushtag(lc(u), tag[u]);
	pushtag(rc(u), tag[u]);
}
void build(int u, int l, int r) {
	tr[u] = tag[u] = -1e18;
	if(l == r) return ;
	int mid = (l + r) >> 1;
	build(lc(u), l, mid), build(rc(u), mid + 1, r);
}
void modify(int u, int l, int r, int ql, int qr, i64 v) {
	if(ql <= l && r <= qr) return pushtag(u, v), void();
	int mid = (l + r) >> 1; pushdown(u);
	if(ql <= mid) modify(lc(u), l, mid, ql, qr, v);
	if(qr > mid) modify(rc(u), mid + 1, r, ql, qr, v);
	pushup(u);
}
i64 query(int u, int l, int r, int pos) {
	if(l == r) return tr[u];
	int mid = (l + r) >> 1; pushdown(u);
	if(pos <= mid) return query(lc(u), l, mid, pos);
	return query(rc(u), mid + 1, r, pos);
}

inline i64 calc(int l, int r) {
	if(S[l] == S[r]) return std::min(l, r);
	if(S[l] > S[r]) return l;
	return r;
}

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	read(n); for(int i = 1; i <= n; i++) read(a[i]), S[i] = S[i - 1] + a[i], st[i][0] = i;
	read(q); for(int i = 1; i <= q; i++) read(L[i], R[i]), Rm = std::max(Rm, R[i]);
	for(int i = 2; i <= n; i++) lg[i] = lg[i >> 1] + 1;
	if(Rm <= 32) {
		for(int len = 1; len <= Rm; len++) {
			build(1, 1, n);
			for(int l = 1, r = l + len - 1; r <= n; l++, r++) {
				modify(1, 1, n, l, r, S[r] - S[l - 1]);
			}
			for(int i = 1; i <= n; i++) k[i][len][0] = query(1, 1, n, i);
		}
		for(int _ = 1; _ <= n; _++) {
			for(int j = 1; j <= lg[Rm]; j++) {
				for(int i = 1; i + (1 << j) - 1 <= Rm; i++) {
					k[_][i][j] = std::max(k[_][i][j - 1], k[_][i + (1 << (j - 1))][j - 1]);
				}
			}
		}
		auto qry = [&](int i, int l, int r) -> i64 {
			int s = lg[r - l + 1];
			return std::max(k[i][l][s], k[i][r - (1 << s) + 1][s]);
		};		
		for(int i = 1; i <= q; i++) {
			ui64 res = 0;
			for(int j = 1; j <= n; j++) {
				res ^= 1ull * j * qry(j, L[i], R[i]);
			}
			printf("%llu\n", res);
		}
		return 0;
	}
	for(int j = 1; j <= lg[n]; j++) {
		for(int i = 1; i + (1 << j) - 1 <= n; i++) {
			st[i][j] = calc(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
		}
	}
	auto qry = [&](int l, int r) -> i64 {
		int s = lg[r - l + 1];
		return calc(st[l][s], st[r - (1 << s) + 1][s]);
	};
	for(int i = 1; i <= q; i++) {
		int L = ::L[i], R = ::R[i];
		build(1, 1, n);
		if(L == R) {
			for(int l = 1, r = l + L - 1; r <= n; l++, r++) {
				modify(1, 1, n, l, r, S[r] - S[l - 1]);
			}
			ui64 res = 0;
			for(int i = 1; i <= n; i++) res ^= (1ull * i * query(1, 1, n, i));
			printf("%llu\n", res);
			continue;
		}
		for(int l = 1, r = 1, lhs = L, rhs = R; lhs <= n; l++, lhs++, rhs++) {
			rhs = std::min(rhs, n);
			r = qry(lhs, rhs);
			modify(1, 1, n, l, r, S[r] - S[l - 1]);
			while(r + 1 <= rhs) {
				int r_ = qry(r + 1, rhs);
				modify(1, 1, n, r + 1, r_, S[r_] - S[l - 1]);
				r = r_;
			}
		}
		ui64 res = 0;
		for(int i = 1; i <= n; i++) res ^= (1ull * i * query(1, 1, n, i));
		printf("%llu\n", res);
	}
	return 0;
}
