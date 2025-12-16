#include <bits/stdc++.h>
#define ll int
#define LL long long
#define pir pair <ll, ll>
#define fi first
#define se second
#define mkp make_pair
#define pb push_back
#define i128 __int128;
using namespace std;
template <class T>
void rd(T &x) {
	char ch; bool f = 0;
	while(!isdigit(ch = getchar()))
		if(ch == '-') f = 1;
	x = ch - '0';
	while(isdigit(ch = getchar()))
		x = (x << 1) + (x << 3) + ch - '0';
	if(f) x = -x;
}
template <class T1, class T2>
void chkmin(T1 &x, const T2 y) { x = x < y? x : y; }
template <class T1, class T2>
void chkmax(T1 &x, const T2 y) { x = x < y? y : x; }
const ll maxn = 8010, mod = 998244353;
template <class T1, class T2>
void add(T1 &x, const T2 y) { x = x + y >= mod? x + y - mod : x + y; }
template <class T1, class T2>
void sub(T1 &x, const T2 y) { x = x < y? x - y + mod : x - y; }
template <class T1, class T2>
ll pls(const T1 x, const T2 y) { return x + y >= mod? x + y - mod : x + y; }
template <class T1, class T2>
ll mus(const T1 x, const T2 y) { return x < y? x - y + mod : x - y; }

ll T, n, m, dfn[maxn], ti;
ll d[maxn], son[maxn], siz[maxn];
LL tag[maxn], f[maxn], g[maxn], pg[maxn], val[maxn];
vector <ll> to[maxn];

void getson(ll u) {
	d[u] = 1, son[u] = 0, siz[u] = 1;
	for(ll v: to[u]) {
		getson(v), siz[u] += siz[v];
		if(d[v] >= d[u]) son[u] = v, d[u] = d[v] + 1;
	}
}

void dfs(ll k, ll u) {
	ll x = dfn[u] = ++ti;
	if(son[u]) dfs(k, son[u]), tag[u] = tag[son[u]];
	else tag[u] = 0;
	LL sum = f[son[u]];
	for(ll v: to[u])
		if(v ^ son[u]) dfs(k, v), sum += f[v];
	tag[u] += sum - f[son[u]];
	for(ll v: to[u])
		if(v ^ son[u]) {
			ll y = dfn[v];
			for(ll i = 0; i < d[v]; i++)
				chkmax(val[x + i + 1], val[y + i] + tag[v] - tag[u] + sum - f[v]);
		}
	if(d[u] > k) f[u] = val[x + k] + tag[u];
	else f[u] = 0;
	chkmax(f[u], sum);
	val[x] = pg[u] - tag[u];
	g[u] = siz[u];
	for(ll v: to[u])
		chkmax(g[u], sum - f[v] + pg[v] + siz[u]);
}

void solve() {
	rd(n), rd(m), ++m;
	for(ll i = 1; i <= n; i++) to[i].clear();
	for(ll i = 2, x; i <= n; i++) rd(x), to[x].pb(i);
	for(ll i = 1; i <= n; i++) f[i] = g[i] = 0;
	getson(1);
	for(ll i = m; i; i--) {
		for(ll j = 1; j <= n; j++) pg[j] = g[j], f[j] = g[j] = dfn[j] = 0;
		ti = 0, dfs(i, 1);
	}
	printf("%lld\n", g[1]);
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	rd(T); while(T--) solve();
	return 0;
}
