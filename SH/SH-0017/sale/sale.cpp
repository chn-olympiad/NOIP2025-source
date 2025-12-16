#include <bits/stdc++.h>
using namespace std;
using uint = unsigned int;
using ll = long long;
using ull = unsigned long long;
using ld = long double;
using i128 = __int128;
using u128 = unsigned __int128;
#define FOR(i, n, m) for(int i = (n); i <= (m); i ++)
#define ROF(i, n, m) for(int i = (n); i >= (m); i --)
#define REP(i, n) for(int i = 0; i < (n); i ++)
#define PII pair<int, int>
#define FI(v) v.first
#define SE(v) v.second
template < class T >
using VC = vector<T>;
using VI = VC<int>;
#define SZ(v) v.size()
#define BG(v) v.begin()
#define ED(v) v.end()
#define ALL(v) v.begin(), v.end()
#define pb push_back
#define eb emplace_back
template < typename A , typename B >
inline bool chmax(A & x, B y) { return x < y ? (x = y, true) : false; }
template < typename A , typename B >
inline bool chmin(A & x, B y) { return x > y ? (x = y, true) : false; }
#define endl '\n'
#define SHOW(x) #x, '=', x
template < class T >
void rd_s(T & x) { cin >> x; }
void read() {}
template < class H , class ... T >
void read(H & h, T & ... t) { rd_s(h); read(t ...); }
template < class T >
void pt_s(T x) { cout << x; }
void print() { pt_s(endl); }
template < class H , class ... T >
void print(H h, T ... t) { pt_s(h); if(sizeof ... (t)) pt_s(' '); print(t ...); }
#define INT(...) int __VA_ARGS__; read(__VA_ARGS__)
#define UINT(...) uint __VA_ARGS__; read(__VA_ARGS__)
#define LL(...) ll __VA_ARGS__; read(__VA_ARGS__)
#define ULL(...) ull __VA_ARGS__; read(__VA_ARGS__)
#define CHAR(...) char __VA_ARGS__; read(__VA_ARGS__)
#define STR(...) string __VA_ARGS__; read(__VA_ARGS__)
bool __ST__;
const int P = 998244353;
inline int add(int x, int y) { return x + y < P ? x + y : x + y - P; }
inline void Add(int & x, int y) { x = x + y < P ? x + y : x + y - P; }
inline int sub(int x, int y) { return x < y ? x - y + P : x - y; }
inline void Sub(int & x, int y) { x = x < y ? x - y + P : x - y; }
inline int mul(int x, int y) { return (1ll * x * y) % P; }
inline void Mul(int & x, int y) { x = (1ll * x * y) % P; }
int fp(int x, int y) {
	int res = 1;
	for(; y; y >>= 1) {
		if(y & 1) Mul(res, x);
		Mul(x, x);
	}
	return res;
}
const int N = 5e3 + 5;
int n, m; PII a[N];
int pw[N], fac[N], finv[N];
int f[2][N][N];
bool __ED__;
inline int C(int x, int y) {
	if(x < y || y < 0) return 0;
	return mul(mul(fac[x], finv[y]), finv[x - y]);
}
void init(int n) {
	pw[0] = 1;
	FOR(i, 1, n) pw[i] = mul(pw[i - 1], 2);
	fac[0] = 1;
	FOR(i, 1, n) fac[i] = mul(fac[i - 1], i);
	finv[n] = fp(fac[n], P - 2);
	ROF(i, n - 1, 0) finv[i] = mul(finv[i + 1], i + 1);
	FOR(r, 0, n) {
		FOR(i, 0, n) {
			if(i) {
				f[0][r][i] = f[0][r][i - 1];
				f[1][r][i] = f[1][r][i - 1];
			}
			Add(f[i & 1][r][i], C(r, i));
		}
	}
}
bool cmp(int u, int l, int v, int r) {
	int L = FI(a[u]) * r, R = FI(a[v]) * l;
	if(L != R) return L > R;
	if(FI(a[u]) != FI(a[v])) return FI(a[u]) > FI(a[v]); 
	return SE(a[u]) > SE(a[v]);
}
void solve() {
	read(n, m);
	FOR(i, 1, n) { INT(x);  a[i] = {x, i}; }
	sort(a + 1, a + n + 1);
	int ans = fp(2, n);
	FOR(r, 2, n) {
		int l = 0;
		FOR(i, r + 1, n) if(cmp(r, 1, i, 2)) {
			while(l + 1 < r && FI(a[i]) > FI(a[l + 1]) + FI(a[r])) l ++;
			int val = pw[l] - 1;
			Mul(val, C(n - r - 1, m - 2 - n + i));
			Sub(ans, val);
		}
	}
	for(int r = n, l; r >= 1; r = l - 1) {
		l = r;
		while(l > 1 && FI(a[l]) == FI(a[l - 1])) l --;
		int pr = n;
		while(pr >= 1 && cmp(pr, 2, r, 1)) pr --;
		if(pr < r) continue;
		FOR(len, 1, r - l + 1) {
			int res = 0;
			FOR(c1, 0, pr - r) {
				int val = C(pr - r, c1);
				int rst = m - c1 - (n - pr) - len;
				if(rst <= 0) continue;
				int L = m - n - len + c1 + r * 2 - pr;
				int sum = 0;
				int R = min(rst - 1, n - pr);
				chmax(L, 0);
				if(L > R) continue;
				int o = rst & 1;
				// o ^= 1;
				int fnl = f[o][n - pr][R];
				if(L) Sub(fnl, f[o][n - pr][L]);
				FOR(c2, L, R) if((rst - c2) % 2)
					Add(sum, C(n - pr, c2));
				Add(res, mul(val, sum));
			}
			Sub(ans, mul(res, C(r - l + 1, len)));
		}
	}
	print(ans);
}
int main() {
	// print(abs(& __ST__ - & __ED__) / 1e6, "MB");
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	init(N - 1);
	INT(I, T); while(T --) solve();
	return 0;
}