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
const int N(1e5 + 5);
int n, m, mi, a[N];
void work() {
	cin >> n >> m;
	mi = INT_MAX;
	for (int i = 1; i <= n; i++) {
		int x, y;
		cin >> x >> y;
		mi = min(mi, x + y);
		a[i] = x;
	}
	sort(a + 1, a + n + 1);
	for (int i = 1; i <= n; i++) a[i] += a[i - 1];
	int ans = 0;
	for (int i = 0; i <= n; i++) {
		if (a[i] > m) continue;
		ans = max(ans, i + ((m - a[i]) / mi) * 2);
	}
	cout << ans << '\n';
}
bool med;
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin.tie(0), cout.tie(0)->sync_with_stdio(0);
	int c, T(1);
	// cin >> c;
	// cin >> T;
	work();
}