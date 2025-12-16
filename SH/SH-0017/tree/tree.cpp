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
const int N = 125;
const int INF = 1e9;
int n, m, p[N], sz[N];
VI e[N];
int dp[N][N][N];
int F[N][N];
void dfs(int u) {
	sz[u] = 1;
	dp[u][0][0] = 0;
	for(int v : e[u]) {
		dfs(v);
		sz[u] += sz[v];
		memset(F, 0xaf, sizeof F);
		FOR(l, 0, sz[u]) FOR(L, 0, sz[u]) if(dp[u][l][L] >= 0)
		FOR(r, 0, sz[u]) FOR(R, 0, sz[u]) if(dp[v][r][R] >= 0)
		{
			chmax(F[l][L + R], dp[u][l][L] + dp[v][r][R]);
			chmax(F[r][L + R], dp[u][l][L] + dp[v][r][R]);
		} 
		swap(dp[u], F);
	}
	memset(F, 0xaf, sizeof F);
	FOR(i, 0, n) FOR(j, 0, n) if(dp[u][i][j] >= 0) 
	FOR(k, 0, j + 1)
		chmax(F[i + k][j + 1 - k], dp[u][i][j] + i + k);
	swap(dp[u], F);
}
void solve() {
	read(n, m);
	FOR(i, 2, n) read(p[i]);
	FOR(i, 1, n) e[i].clear();
	FOR(i, 2, n) e[p[i]].pb(i);
	memset(dp, 0xaf, sizeof dp);
	dfs(1);
	int ans = 0;
	FOR(i, 0, n) FOR(j, 0, n) chmax(ans, dp[1][i][j]);
	print(ans);
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	INT(T); while(T --) solve();
	return 0;
}