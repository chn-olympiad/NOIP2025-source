#include <bits/stdc++.h>
#define int long long
using namespace std;
template<int P>
struct modint {
	inline static int Down(int x) {return x>=P?x-P:x;}
	int x;
	modint(int x=0) : x(x%P) {}
	#define FI friend inline
	using mint = modint;
	FI mint operator+(mint x, mint y) {return Down(x.x+y.x);}
	FI mint operator-(mint x, mint y) {return Down(x.x-y.x+P);}
	FI mint operator*(mint x, mint y) {return 1ull*x.x*y.x%P;}
	FI mint operator^(mint x, int y) {mint r=1; for (; y; y >>= 1, x = x*x) if (y&1) r *= x; return r;}
	FI mint operator~(mint x) {return x^(P-2);}
	FI mint operator/(mint x, mint y) {return x*(~y);}
	FI mint&operator+=(mint&x, mint y) {return x=x+y;}
	FI mint&operator-=(mint&x, mint y) {return x=x-y;}
	FI mint&operator*=(mint&x, mint y) {return x=x*y;}
	FI mint&operator^=(mint&x, int y) {return x=x^y;}
	FI mint&operator/=(mint&x, mint y) {return x=x/y;}
};
// typedef modint<P> mint;
typedef modint<998244353> mint;
bool mbeg;
//.....1222221
//     -     -
const int N(5005);
int n, m, a[N];
mint fac[N], ifac[N], p2[N];
void init(int x) {
	p2[0] = 1;
	for (int i = 1; i <= x; i++) p2[i] = p2[i - 1] * 2;
	fac[0] = 1;
	for (int i = 1; i <= x; i++) fac[i] = fac[i - 1] * i;
	ifac[x] = ~fac[x];
	for (int i = x; i; i--) ifac[i - 1] = ifac[i] * i;
}
mint C(int x, int y) {
	if (y > x) return 0;
	return fac[x]*ifac[y]*ifac[x-y];
}
struct Node {
	long long v, id, w;
	bool operator<(Node x) const {
		return v < x.v || 
		v == x.v && v * w < x.v * x.w || 
		v == x.v && x.v * x.w == v * w && id > x.id;
	}
};
Node items[N];
long long RR[N], ww[N];
void solve1() {
	int res = 0, up = 1 << n;
	for (int i = 0; i < 1 << n; i++) {
		for (int j = 1; j <= n; j++) {
			if ((i >> j - 1) & 1) items[j] = {a[j], j, 2};
			else items[j] = {a[j] * 2, j, 1};
		}
		sort(items + 1, items + n + 1);
		long long lstm = m, rr = 0, maxrr = 0;
		for (int j = n; j; j--) {
			if (lstm >= items[j].w) {
				rr += items[j].v * items[j].w / 2;
				lstm -= items[j].w;
			}
		}
		for (int j = 1; j < up; j++) {
			int lb = __builtin_ctz(j) + 1, nj = j ^ (j&-j);
			RR[j] = RR[nj] + items[lb].v * items[lb].w / 2;
			ww[j] = ww[nj] + items[lb].w;
			if (ww[j] <= m) maxrr = max(maxrr, RR[j]);
		}
		if (rr == maxrr) res++;
	}
	cout << res << '\n';
}
void solve2() {
	for (int i = 1; i <= n; i++) items[i] = {a[i], i, 1};
	sort(items + 1, items + n + 1);
	mint ans = 0;
	for (int i = n; i; i--) {
		Node IT;
		Node MA = i == n ? items[i - 1] : items[n];
		for (int j = i - 1; j; j--) {
			IT.v = items[j].v * 2;
			IT.id = items[j].id;
			IT.w = 1;
			if (!(IT < MA)) continue;
			int vv = items[j].v + items[i].v;
			int v2 = MA.v;
			if (vv < v2) ans += p2[j - 1];
		}
		IT.v = items[i - 1].v * 2;
		IT.id = items[i - 1].id;
		IT.w = 1;
		if (i > 1 && IT < items[n]) break;
	}
	cout << ans.x << '\n';
}
void work(int cid, int tid) {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i];
	if (cid == 16 || cid == 18) {
		cout << p2[n].x << '\n';
		return;
	}
	if (1 <= cid && cid <= 5) 
		return solve1();
	if (7 <= cid && cid <= 9 || cid == 14 || cid == 15)
		return solve2();
}
bool med;
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	// double memory = (&mbeg-&med)/1.0/1024/1024;
	// cerr << memory << " MB\n";
	// if (memory > 512) {
	// 	assert(0);
	// }
	cin.tie(0), cout.tie(0)->sync_with_stdio(0);
	int c, T(1);
	cin >> c;
	cin >> T;
	// clock_t st = clock();
	init(N-5);
	for (int i = 1; i <= T; i++) work(c, i);
	// clock_t ed = clock();
	// cerr << (ed-st)/1.0/CLOCKS_PER_SEC << " s\n";
}