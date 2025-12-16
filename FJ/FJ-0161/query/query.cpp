#include <bits/stdc++.h>
using i64 = long long;
const int N = 5e4 + 10;
const i64 linf = 0x3f3f3f3f3f3f3f3f;
int n, q;
struct Q {
	int l, r;
} b[N];
i64 a[N], s[N];
i64 st[N][20], lg[N];
i64 qry(int l, int r) {
	int p = lg[r - l + 1];
	return std::max(st[l][p], st[r - (1 << p) + 1][p]);
}
i64 t[N << 2], tag[N << 2];
void pushup(int u) {
	t[u] = std::max(t[u << 1], t[u << 1 | 1]);
}
void build(int u, int l, int r) {
	t[u] = tag[u] = -linf;
	if(l == r) return;
	int mid = (l +r) >>1;
	build(u <<1, l, mid), build(u <<1 | 1, mid + 1, r);
	pushup(u);
}
void pd(int u) {
	if(tag[u] == -linf) return;
	t[u << 1] = std::max(t[u << 1], tag[u]);
	tag[u <<1] = std::max(tag[u <<1], tag[u]);
	 t[u << 1 | 1] = std::max(t[u << 1|1], tag[u]);
	tag[u <<1 |1] = std::max(tag[u <<1 |1], tag[u]);
	tag[u] = -linf;
}
void upd(int u, int l, int r, int L, int R, i64 x) {
	if(L <= l && r <= R) {
		t[u] = std::max(t[u], x);
		tag[u] = std::max(tag[u], x);
		return;
	}
	int mid = (l + r) >> 1; pd(u);
	if(L <= mid) upd(u << 1, l, mid, L, R, x);
	if(R >mid) upd(u << 1 | 1, mid + 1, r, L, R, x);
	pushup(u);
}
i64 qry(int u, int l, int r, int x) {
	if(l == r) return t[u];
	int mid = (l + r) >>1;
	pd(u);
	if(x <= mid) return qry(u <<1, l, mid, x);
	else return qry(u <<1 | 1, mid + 1, r, x);
}
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	std::cin >> n;
	for(int i = 1; i <= n; i++) {
		std::cin >> a[i];
	}
	std::cin >> q;
	bool flg = 0;
	for(int i = 1; i <= q; i++) {
		std::cin >> b[i].l >> b[i].r;
		if(b[i].l != b[i].r) flg = 1;
	}
	if(!flg) {
		for(int i = 1; i <= n; i++) {
			s[i] = s[i - 1] +a[i];
		}
		unsigned long long ans = 0;
		for(int id = 1; id <= q; id++) {
			build(1, 1, n);
			for(int i = 1; i <= n; i++) {
				if(i + b[id].l - 1 <= n) upd(1, 1, n, i, i + b[id].l - 1, s[i + b[id].l - 1] - s[i - 1]);
			}
			for(int i = 1; i <= n; i++) {
				ans ^= (i * (unsigned long long)qry(1, 1, n, i));
			}
			std::cout << ans << "\n";
		}
		return 0;
	}
	for(int i = 1; i <= n; i++) {
		s[i] = s[i - 1] + a[i];
		st[i][0] = s[i];
	}
	for(int j = 1; j <= 19; j++) {
		for(int i = 1; i + (1 << j) - 1 <= n; i++) {
			st[i][j] = std::max(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
		}
	}
	for(int i = 2; i <= n; i++) lg[i] = lg[i >> 1] + 1;
	for(int id = 1; id <= q; id++) {
		unsigned long long ans = 0;
		for(int i = 1; i <= n; i++) {
			i64 ret = -linf;
			for(int l = 1; l <= i; l++) {
				int L = std::max(i, l + b[id].l - 1), R = std::min(n, l + b[id].r - 1);
				if(L > R) continue;
//				std::cout << l << " " << L << " " << R << " " << qry(L, R) - s[l - 1] << "\n";
				ret = std::max(ret, qry(L, R) - s[l - 1]);
			}
//			std::cout << ret << "\n";
			ans ^= (i * (unsigned long long)ret);
		}
		std::cout << ans << "\n";
	}
	
	return 0;
}
/*
4
2 4 -5 1
1
1 2
*/
