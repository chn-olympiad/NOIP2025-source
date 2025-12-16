#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ls (id << 1)
#define rs (ls | 1)
#define Mid (L + R >> 1)
#define ull unsigned long long
const int N = 50010, I = 1e18;
int n, q, a[N], L[N], R[N];

struct node {
	int L, R, mx, lz;
};

struct S {
	node T[N << 2];
	
	void Bud(int id, int L, int R) {
		T[id].L = L, T[id].R = R;
		T[id].mx = -I, T[id].lz = -I;
		if (L == R) return;
		Bud(ls, L, Mid), Bud(rs, Mid + 1, R);
	}
	
	void Upd(int id, int l, int r, int val) {
		int L = T[id].L, R = T[id].R;
		if (l == L && r == R) {
			T[id].mx = max(T[id].mx, val);
			T[id].lz = max(T[id].lz, val);
			return;
		}
		Psd(id);
		if (l <= Mid) Upd(ls, l, min(r, Mid), val);
		if (r > Mid) Upd(rs, max(l, Mid + 1), r, val);
		T[id].mx = max(T[ls].mx, T[rs].mx); 
	}
	
	void Psd(int id) {
		if (T[id].lz != -I) {
			Upd(ls, T[ls].L, T[ls].R, T[id].lz);
			Upd(rs, T[rs].L, T[rs].R, T[id].lz);
			T[id].lz = -I;
		}
	}
	
	int Qry(int id, int l, int r) {
		int L = T[id].L, R = T[id].R;
		if (l == L && r == R) {
			return T[id].mx;
		}
		Psd(id);
		int res = -I;
		if (l <= Mid) res = max(res, Qry(ls, l, min(r, Mid)));
		if (r > Mid) res = max(res, Qry(rs, max(l, Mid + 1), r));
		T[id].mx = max(T[ls].mx, T[rs].mx); 
		return res;
	}
} t[35];
int b[N][35], st[N][35][6];


struct S1 {
	node T[5000];
	
	void Bud(int id, int L, int R) {
		T[id].L = L, T[id].R = R;
		T[id].mx = -I, T[id].lz = -I;
		if (L == R) return;
		Bud(ls, L, Mid), Bud(rs, Mid + 1, R);
	}
	
	void Upd(int id, int l, int r, int val) {
		int L = T[id].L, R = T[id].R;
		if (l == L && r == R) {
			T[id].mx = max(T[id].mx, val);
			T[id].lz = max(T[id].lz, val);
			return;
		}
		Psd(id);
		if (l <= Mid) Upd(ls, l, min(r, Mid), val);
		if (r > Mid) Upd(rs, max(l, Mid + 1), r, val);
		T[id].mx = max(T[ls].mx, T[rs].mx); 
	}
	
	void Psd(int id) {
		if (T[id].lz != -I) {
			Upd(ls, T[ls].L, T[ls].R, T[id].lz);
			Upd(rs, T[rs].L, T[rs].R, T[id].lz);
			T[id].lz = -I;
		}
	}
	
	int Qry(int id, int l, int r) {
		int L = T[id].L, R = T[id].R;
		if (l == L && r == R) {
			return T[id].mx;
		}
		Psd(id);
		int res = -I;
		if (l <= Mid) res = max(res, Qry(ls, l, min(r, Mid)));
		if (r > Mid) res = max(res, Qry(rs, max(l, Mid + 1), r));
		T[id].mx = max(T[ls].mx, T[rs].mx); 
		return res;
	}
} t1[1010];
int b1[1010][1010], st1[1010][1010][12];



signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; i++) scanf("%lld", a + i);
	cin >> q;
	int mx = 0;
	for (int i = 1; i <= q; i++) scanf("%lld%lld", L + i, R + i), mx = max(mx, R[i]);
	if (mx <= 32) {
		for (int i = 1; i <= mx; i++) t[i].Bud(1, 1, n);
		for (int len = 1; len <= mx; len++) {
			int sum = 0;
			for (int i = 1; i <= len; i++) sum += a[i];
			for (int i = 1; i + len - 1 <= n; i++) {
				t[len].Upd(1, i, i + len - 1, sum);
				sum -= a[i], sum += a[i + len];
			}
		}
		for (int len = 1; len <= mx; len++) {
			for (int i = 1; i <= n; i++) {
				b[i][len] = t[len].Qry(1, i, i);
			}
		}
		for (int i = 1; i <= n; i++) {
			for (int j = 1; j <= mx; j++) st[i][j][0] = b[i][j];
			for (int k = 1; k <= 5; k++) {
				for (int j = 1; j + (1 << k) - 1 <= mx; j++) {
					st[i][j][k] = max(st[i][j][k - 1], st[i][j + (1 << k - 1)][k - 1]);
				}
			}
		}
		for (int z = 1; z <= q; z++) {
			int l = L[z], r = R[z];
			ull ans = 0;
			for (int i = 1; i <= n; i++) {
				int lg = log2(r - l + 1) + 1e-10;
				int res = max(st[i][l][lg], st[i][r - (1 << lg) + 1][lg]);
				ans ^= (i * res);
			}
			cout << ans << '\n';
		}
	}
	else {
		for (int i = 1; i <= mx; i++) t1[i].Bud(1, 1, n);
		for (int len = 1; len <= mx; len++) {
			int sum = 0;
			for (int i = 1; i <= len; i++) sum += a[i];
			for (int i = 1; i + len - 1 <= n; i++) {
				t1[len].Upd(1, i, i + len - 1, sum);
				sum -= a[i], sum += a[i + len];
			}
		}
		for (int len = 1; len <= mx; len++) {
			for (int i = 1; i <= n; i++) {
				b1[i][len] = t1[len].Qry(1, i, i);
			}
		}
		for (int i = 1; i <= n; i++) {
			for (int j = 1; j <= mx; j++) st1[i][j][0] = b1[i][j];
			for (int k = 1; k <= 11; k++) {
				for (int j = 1; j + (1 << k) - 1 <= mx; j++) {
					st1[i][j][k] = max(st1[i][j][k - 1], st1[i][j + (1 << k - 1)][k - 1]);
				}
			}
		}
		for (int z = 1; z <= q; z++) {
			int l = L[z], r = R[z];
			ull ans = 0;
			for (int i = 1; i <= n; i++) {
				int lg = log2(r - l + 1) + 1e-10;
				int res = max(st1[i][l][lg], st1[i][r - (1 << lg) + 1][lg]);
				ans ^= (i * res);
			}
			cout << ans << '\n';
		}
	}
	return 0;
}
