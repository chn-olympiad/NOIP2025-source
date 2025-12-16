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
	FI mint operator/(mint x, mint y) {return x*(~y);}
	FI mint&operator+(mint&x, mint y) {return x=x+y;}
	FI mint&operator-(mint&x, mint y) {return x=x-y;}
	FI mint&operator*(mint&x, mint y) {return x=x*y;}
	FI mint&operator^(mint&x, int y) {return x=x^y;}
	FI mint&operator/(mint&x, mint y) {return x=x/y;}
};
// typedef modint<P> mint;
typedef modint<998244353> mint;
bool mbeg;
const int N(5e4 + 5);
int n, q, a[N], qzh[N];
int qu[N], bg, ed;
int ma[N], Ma[N];
unsigned int ans[33][33];
inline int get(int x, int l) {
	if (x + l - 1 <= n) return qzh[x + l - 1] - qzh[x - 1];
	return -1e18;
}
void Run(int l) {
	for (int i = 1; i <= n; i++) ma[i] = -1e18;
	bg = 1, ed = 0;
	for (int j = 1; j <= n; j++) {
		if (bg <= ed && j - qu[bg] == l) bg++;
		while (bg <= ed && get(qu[ed], l) <= get(j, l)) ed--;
		qu[++ed] = j;
		ma[j] = get(qu[bg], l);
	}
}
void work(int cid, int tid) {
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i], qzh[i] = a[i];
	for (int i = 1; i <= n; i++) qzh[i] += qzh[i - 1];
	for (int i = 1; i <= min(n, 32ll); i++) {
		for (int j = 1; j <= n; j++) Ma[j] = -1e18;
		for (int j = i; j <= min(n, 32ll); j++) {
			Run(j);
			for (int k = 1; k <= n; k++) {
				Ma[k] = max(Ma[k], ma[k]);
				ans[i][j] ^= k * Ma[k];
			}
		}
	}
	cin >> q;
	for (int i = 1; i <= q; i++) {
		int l, r;
		cin >> l >> r;
		if (r <= 32) cout << ans[l][r] << '\n';
		else {
			for (int j = 1; j <= n; j++) Ma[j] = -1e18;
			for (int len = l; len <= r; len++) {
				Run(len);
				for (int j = 1; j <= n; j++) Ma[j] = max(Ma[j], ma[j]);
			}
			unsigned int res = 0;
			for (int j = 1; j <= n; j++) res ^= j * Ma[j];
			cout << res << '\n';
		}
	}
}
bool med;
signed main() {
	// double memory = (&mbeg-&med)/1.0/1024/1024;
	// cerr << memory << " MB\n";
	// if (memory > 512) {
	// 	assert(0);
	// }
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin.tie(0), cout.tie(0)->sync_with_stdio(0);
	int c, T(1);
	// cin >> c;
	// cin >> T;
	// clock_t st = clock();
	for (int i = 1; i <= T; i++) work(c, i);
	// clock_t ed = clock();
	// cerr << (ed-st)/1.0/CLOCKS_PER_SEC << " s\n";
}