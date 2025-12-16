#include <bits/stdc++.h>
using namespace std;
#define IC isdigit(c)
#define GC c=getchar()
#define il inline
il void rd(auto &x) { char GC; bool f = 0; x = 0;
	for (; !IC; GC) f |= c == '-';
	for (; IC; GC) x = x * 10 + (c - 48);
	f && (x = -x);
}
il void rd(auto &x, auto &...y) { rd(x); rd(y...); }
using ll = long long;
#define U(i,l,r) for (int i(l),END##i(r);i<=END##i; ++i)
#define D(i,l,r) for (int i(l),END##i(r);i>=END##i; --i)
#define ms(x, v) memset(x, v, sizeof(x))
#define vc vector
#define pb push_back
#define eb emplace_back
#define fi first
#define se second

const int N = 365, M = 805;
int n, m; vc<int> tr[N]; int dep[N], fa[N], hei[N];

void dfs1(int u) {
	for (int v : tr[u]) {
		dep[v] = dep[u] + 1;
		dfs1(v);
		hei[u] = max(hei[u], hei[v]);
	}
	++hei[u];
}

int f[N][N], g[N][N];
int siz[N];
il void cx(int &x, int y) { x = max(x, y); }

void dp(int u) {
	for (int v : tr[u]) 
		dp(v);
	f[u][1] = g[u][1] = 0;
	siz[u] = 1;
	
	for (int v : tr[u]) {
		int F[N], G[N]; ms(F, 0xc0); ms(G, 0xc0);
		U (i, 1, siz[u]) U (j, 0, siz[v]) {
			cx(F[i + j], f[u][i] + f[v][j]);
			cx(G[i + j], max(g[u][i], g[v][j]));
		}
		memcpy(f[u], F, sizeof(F));
		memcpy(g[u], G, sizeof(G));
		siz[u] += siz[v];
	}
	U (i, 1, siz[u]) f[u][i] += g[u][i];
	D (i, siz[u], 1) {
		cx(f[u][i - 1], f[u][i] + 1);
		cx(g[u][i - 1], g[u][i] + 1);
	}
}

int solve() {
	rd(n, m);
	U (i, 2, n) {
		rd(fa[i]);
		tr[fa[i]].pb(i);
	}
	dfs1(1);
	
	ms(f, 0xc0); ms(g, 0xc0);
	dp(1);
	return f[1][0];
}

void clear() {
	U (i, 1, n) tr[i].clear();
	ms(dep, 0); ms(fa, 0); ms(hei, 0); ms(siz, 0);
}

int main() {
	freopen("tree2.in", "r", stdin);
	
	int t; rd(t);
	while (t--) {
		int ans = solve();
		cout << ans << endl;
		clear();
	}
}
