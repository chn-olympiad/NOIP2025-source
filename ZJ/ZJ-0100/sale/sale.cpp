#include <bits/stdc++.h>

using namespace std;

namespace IO {
	#define gc getchar
	#define pc putchar
	template<typename T> inline void read(T& x) {
		x = 0; char ch = gc(); bool w = 1; 
		while (!isdigit(ch)) { if (ch == 0x2d) w = 0; ch = gc(); }
		while (isdigit(ch)) x = x * 0xa + (ch ^ 0x30), ch = gc();
		x = w ? x : -x; 
	}
	template<typename T, typename... Args> 
	inline void read(T& x, Args&... args) { read(x); read(args...); }
	template<typename T> inline void write(T x) {
		if (x < 0) pc(0x2d), x = -x; 
		if (x > 9) write(x / 0xa); 
		pc(x % 0xa + 0x30); 
	}
} using namespace IO;

using ll = long long;
using u32 = unsigned;
using u64 = unsigned long long;
using db = double;

#define pbk push_back
#define mems(arr, v) memset(arr, v, sizeof(arr))
#define fst first
#define sec second
#define pii pair<int, int>
#define pil pair<int, ll>
#define pli pair<ll, int>
#define pll pair<ll, ll>

template<typename T> inline void chkmn(T& x, const T& y) { if (y < x) x = y; }
template<typename T> inline void chkmx(T& x, const T& y) { if (x < y) x = y; }

const int maxn = 5005, maxm = maxn << 1, mod = 998244353;
int pw[maxm], fact[maxm], invf[maxm];
inline void madd(int& x, const int& y) { ((x+= y) >= mod) && (x-= mod); }
inline ll qpow(ll x, ll y) { ll z = 1; for (; y; y>>= 1, x = x * x % mod) if (y & 1) z = z * x % mod; return z; }
inline ll comb(int x, int y) { if (y < 0 || y > x) return 0; return (ll)fact[x] * invf[x - y] % mod * invf[y] % mod; }
void init(int n) {
	pw[0] = 1; 
	for (int i = 1; i <= n; ++i) pw[i] = pw[i - 1], madd(pw[i], pw[i - 1]);
	fact[0] = 1; 
	for (int i = 1; i <= n; ++i) fact[i] = (ll)fact[i - 1] * i % mod; 
	invf[n] = qpow(fact[n], mod - 2); 
	for (int i = n; i >= 1; --i) invf[i - 1] = (ll)invf[i] * i % mod;
}

int n, m, a[maxn], p[maxn]; ll f[maxm]; int ans; 
int id[maxn];

inline bool cmp(const int& x, const int& y) {
	if (a[x] * p[y] > a[y] * p[x]) return 1;
	if (a[x] > a[y]) return 1; 
	return x < y;
}

inline void chk() {
	for (int i = 0; i <= m; ++i) f[i] = 0; 
	for (int i = 1; i <= n; ++i)
		for (int j = m - p[i]; j >= 0; --j)
			chkmx(f[j + p[i]], f[j] + a[i]);
	ll ans1 = 0; 
	for (int i = 0; i <= m; ++i) chkmx(ans1, f[i]);
	ll ans2 = 0; 
	for (int i = 1; i <= n; ++i) id[i] = i; 
	sort(id + 1, id + n + 1, cmp);
	int cur = m; 
	for (int i = 1; i <= n; ++i) if (cur >= p[id[i]]) cur-= p[id[i]], ans2+= a[id[i]];
//	cerr << ans1 << ' ' << ans2 << endl; 
	ans+= ans1 == ans2;
}

inline void dfs(int x) {
	if (x > n) return chk(), void();
	p[x] = 1; dfs(x + 1);
	p[x] = 2; dfs(x + 1);
}

inline void work() {
	read(n, m); ans = 0;
	for (int i = 1; i <= n; ++i) read(a[i]);
	int flg = 1;
	for (int i = 1; i < n; ++i) flg&= a[i] == a[i + 1];
	if (flg) return puts("0"), void();
	sort(a + 1, a + n + 1);
	dfs(1);
	write(ans); pc(0xa);
}

int main() {
	freopen("sale.in", "r", stdin); 
	freopen("sale.out", "w", stdout);
	int type, _; read(type, _); init(10000);
	while (_--) work(); 
	return 0; 
}
/*
0 1
5 2
314776864 314776864 569094884 254318020 284547442

30
*/
