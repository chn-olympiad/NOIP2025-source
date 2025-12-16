#include <bits/stdc++.h>
#define _rep(i,a,b) for(int i = a; i <= b; ++i)
// #define debug(...) fprintf(stderr, __VA_ARGS__), fflush(stderr)
using namespace std;
using ll = long long; using pii = pair<int,int>;
int in(void) { int x; scanf("%d", &x); return x; }
int n, m;
namespace N360 {

void chkmax(int &a, int b) { a = max(a, b); }
const int kN = 370;
vector<int> g[kN];
int dep[kN], mxdep[kN], son[kN], siz[kN];
void dfs(int u) {
	mxdep[u] = dep[u], siz[u] = 1;
	for(auto &v : g[u]) {
		dep[v] = dep[u] + 1, dfs(v), siz[u] += siz[v];
		mxdep[u] = max(mxdep[u], mxdep[v]);
		if(mxdep[v] > mxdep[son[u]]) son[u] = v;
	} 
}
int f[kN][kN][kN];
int dfs(int u, int a, int b) {
	if(f[u][a][b]) return f[u][a][b];
	int &ans = f[u][a][b]; ans = siz[u] * a;
	int r2 = 0, sum = 0;
	for(auto &v : g[u]) sum += dfs(v, a, 1);
	// chkmax(ans, a + sum);
	for(auto &v : g[u]) chkmax(r2, sum - dfs(v, a, 1) + dfs(v, max(a, b + 1), b + 1));
	chkmax(ans, r2 + a);
	return ans;
}
void solve(void) {
	_rep(i,2,n) g[in()].push_back(i);
	dfs(1); memset(f, 0, sizeof(f));
	printf("%d\n", dfs(1, 1, 1));
	_rep(i,1,n) g[i].clear();
}

}
namespace N4000 {
void chkmax(int &a, int b) { a = max(a, b); }
const int kN = 4050;
vector<int> g[kN];
int dep[kN], mxdep[kN], son[kN], siz[kN];
void dfs(int u) {
	mxdep[u] = dep[u], siz[u] = 1;
	for(auto &v : g[u]) {
		dep[v] = dep[u] + 1, dfs(v), siz[u] += siz[v];
		mxdep[u] = max(mxdep[u], mxdep[v]);
		if(mxdep[v] > mxdep[son[u]]) son[u] = v;
	} 
}
int f[kN][52][52];
int dfs(int u, int a, int b) {
	if(f[u][a][b]) return f[u][a][b];
	int &ans = f[u][a][b]; ans = siz[u] * a;
	int r2 = 0, sum = 0;
	for(auto &v : g[u]) sum += dfs(v, a, 1);
	for(auto &v : g[u]) chkmax(r2, sum - dfs(v, a, 1) + dfs(v, max(a, b + 1), b + 1));
	chkmax(ans, r2 + a);
	return ans;
}
void solve(void) {
	_rep(i,2,n) g[in()].push_back(i);
	dfs(1); memset(f, 0, sizeof(f));
	printf("%d\n", dfs(1, 1, 1));
	_rep(i,1,n) g[i].clear();
}
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T = in();
	while(T--) {
		n = in(), m = in();
		if(n <= 360) N360::solve();
		else N4000::solve();
	}
	return 0;
}