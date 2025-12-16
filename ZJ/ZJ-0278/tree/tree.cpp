#include <bits/stdc++.h>
using namespace std;
//#define int long long
#define pb push_back
typedef long long ll;
const int N = 21;
const int mod = 1e9 + 7, base = 233;
const double eps = 1e-8;
const ll inf = 1e17;
int n, m, ans, sum, a[N], f[N], dep[N];
vector<int> vec[N], now[N], son[N];
bool vis[15];
inline ll read() {
	ll x = 0, m = 1;
	char ch = getchar();
	while(!isdigit(ch)) {
		if(ch == '-') m = -1;
		ch = getchar();
	}
	while(isdigit(ch)) {
		x = (x << 1) + (x << 3) + (ch ^ 48);
		ch = getchar();
	}
	return x * m;
}
inline void write(ll x) {
	if(x < 0) {
		putchar('-');
		write(-x);
		return;
	}
	if(x >= 10) write(x / 10);
	putchar(x % 10 + '0');
}
inline void Freopen() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
}
inline void dfs(int u) {
	dep[u] = dep[f[u]] + 1;
	for(int v : vec[u]) dfs(v);
}
inline int get() {
	int sum = 0;
	for(int i = 1; i <= n; ++ i) {
		memset(vis, 0, sizeof vis);
		vis[a[i]] = 1;
		for(int j : son[i]) vis[a[j]] = 1;
		for(int j = 0; j <= n; ++ j) {
			if(!vis[j]) {
				sum += j;
				break;
			}
		}
	}
	return sum;
}
inline void dfs2(int u) {
	if(u > n) return ans = max(ans, get()), void();
	for(int i = 0; i < n; ++ i) {
		a[u] = i;
		dfs2(u + 1);
	}
}
inline void solve() {
	n = read(), m = read(), ans = 0;
	for(int i = 1; i <= n; ++ i) vec[i].clear(), dep[i] = 0, son[i].clear();
	for(int i = 2; i <= n; ++ i) f[i] = read(), vec[f[i]].pb(i);
	dfs(1);
	for(int i = 1; i <= n; ++ i){
		int now = i;
		while(f[now]) son[f[now]].pb(i), now = f[now];
	}
	dfs2(1);
	write(ans), putchar('\n');
}
signed main() {
	Freopen();
	int T = 1;
	T = read();
	while(T --) solve();
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
