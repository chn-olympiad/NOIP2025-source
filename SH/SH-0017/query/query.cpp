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
const int N = 5e4 + 5;
const ll LNF = 1e18;
int n, q, a[N]; ll s[N];
ll f[N];
VC<ll> e1[N], e2[N];
struct PQ {
	priority_queue<ll> p, q;
	void clear() {
		while(SZ(p)) p.pop();
		while(SZ(q)) q.pop();
	}
	void push(ll x) { p.push(x); }
	void erase(ll x) { q.push(x); }
	ll top() {
		while(SZ(p) && SZ(q) && p.top() == q.top()) p.pop(), q.pop();
		return SZ(p) ? p.top() : - LNF;
	}
} pq;
void solve() {
	read(n);
	FOR(i, 1, n) read(a[i]);
	FOR(i, 1, n) s[i] = s[i - 1] + a[i];
	read(q);
	REP(_, q) {
		INT(L, R);
		FOR(i, 1, n) f[i] = - LNF;
		FOR(i, 1, n) e1[i].clear();
		FOR(i, 1, n) e2[i].clear();
		FOR(l, 1, n) {
			FOR(len, L, R) {
				int r = l + len - 1;
				if(r > n) break;
				ll val = s[r] - s[l - 1];
				e1[l].pb(val);
				e2[r + 1].pb(val);
			}
		}
		pq.clear();
		ull ans = 0;
		FOR(i, 1, n) {
			for(ll x : e1[i]) pq.push(x);
			for(ll x : e2[i]) pq.erase(x);
			ll val = pq.top();
			ans ^= val * i;
		}
		print(ans);
	}
}
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	solve();
	return 0;
}