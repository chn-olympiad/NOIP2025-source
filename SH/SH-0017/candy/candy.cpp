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
const int N = 1e5 + 5;
const ll LNF = 1e18;
int n; ll m;
pair<ll, ll> a[N];
void solve() {
	read(n, m);
	FOR(i, 1, n) read(FI(a[i]), SE(a[i]));
	sort(a + 1, a + n + 1);
	ll mn = LNF;
	FOR(i, 1, n) chmin(mn, FI(a[i]) + SE(a[i]));
	ll ans = (m / mn) * 2, sum = 0;
	FOR(i, 1, n) {
		sum += FI(a[i]);
		ll x = ((m - sum) / mn) * 2;
		chmax(ans, x + i);
	}
	print(ans);
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	solve();
	return 0;
}