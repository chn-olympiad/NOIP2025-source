#include <bits/stdc++.h>

#define rep(it, st, ed) for(int it = (st); it <= (ed); it++)
#define Rep(it, st, ed) for(int it = (st); it < (ed); it++)
#define per(it, st, ed) for(int it = (ed); it >= (st); it--)

template<class T>
void qr(T& x) {
	int sg = x = 0, c;
	while(!isdigit(c = getchar())) if(c == '-') sg = 1;
	do x = (x << 3) + (x << 1) + c - '0';
	while(isdigit(c = getchar()));
	if(sg) x = -x;
}

char _buf[123];
template<class T>
void qw(T x) {
	int bp = 0;
	if(x == 0) return putchar('0'), void();
	if(x < 0) x = -x, putchar('-');
	while(x)
	{
		_buf[++bp] = x % 10;
		x /= 10;
	}
	per(i, 1, bp) putchar(_buf[i] + '0');
}
#define ps putchar(' ')
#define pn putchar('\n')
#define INF 0x3F3F3F3F
#define LINF 0x3F3F3F3F3F3F3F3F
#define vec ::std::vector
#define pb push_back
#define eb emplace_back
using ::std::max;
using ::std::min;
template<class T>
void cmax(T& x, const T& y) {
	if(x < y) x = y;
}
template<class T>
void cmin(T& x, const T& y) {
	if(x > y) x = y;
}
using ll = long long;
using ul = unsigned long long;
using ld = long double;

#define M 998344353ll
void ADD(ll& x, ll y) {
	if((x += y) >= M) x -= M;
}
ll MOD(ll x) {
	if(x >= M) return x - M;
	return x;
}
ll MDS(ll x) {
	return (x % M + M) % M;
}

ll ksm(ll a, ll p) {
	ll res = 1;
	while(p)
	{
		if(p & 1) res = res * a % M;
		a = a * a % M;
		p >>= 1;
	}
	return res % M;
}

bool _st;

const int N = 8003;

int n, m, fa[N];
vec<int> e[N];

namespace Subtask1 {

int ans;

int a[12];
::std::set<int> st;
vec<int> subtree[12];
int vis[12];
void gs(int u) {
	subtree[u].eb(u);
	for(int v : e[u])
	{
		gs(v);
		for(int x : subtree[v])
			subtree[u].pb(x);
	}
}
void ck() {
	int res = 0;
	rep(i ,1, n)
	{
		rep(j, 0, n) vis[j] = 1;
		for(int x : subtree[i]) vis[a[x]] = 0;
		int w = 0;
		rep(j, 0, n) if(vis[j]) {
			w = j;
			break;
		}
		res += w;
	}
	cmax(ans, res);
}
void dfs(int u) {
	if(u == n + 1) return ck();
	Rep(i, 0, n) a[u] = i, dfs(u + 1);
}

void run() {
	ans = 0;
	gs(1);
	dfs(1);
	qw(ans), pn;
	rep(i, 1, n) subtree[i].clear();
}

}

namespace Subtask2 {

ll ans;
int val[N];
void dfs(int u) {
	val[u] = 1;
	for(int v : e[u])
	{
		dfs(v);
		cmax(val[u], val[v] + 1);
	}
	ans += val[u];
}
void run() {
	ans = 0;
	dfs(1);
	qw(ans), pn;
}

}

void solve() {
	qr(n), qr(m);
	rep(i, 2, n) qr(fa[i]), e[fa[i]].eb(i);
	if(n <= 7)
		Subtask1::run();
	else
		Subtask2::run();
	rep(i, 1, n) e[i].clear();
}

bool _ed;
int main() {// ::std::cerr << (&_ed - &_st) / 1024. / 1024 << "\n";
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int tcs;
	qr(tcs);
	while(tcs--) solve();
	return 0;
}

/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3


*/

