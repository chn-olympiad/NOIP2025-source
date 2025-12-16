# include <bits/stdc++.h>
# include <ctime>
# define pb push_back
# define int long long
using namespace std;

const int N = 4005;

mt19937 rnd(time(0));
int RAND(int l, int r){if (l > r) return 0;return l + rnd() % (r-l+1);}

int T, n, m, fa[N], w[N], son[N], sz[N], c[N], mex[N], ans = 0;

vector <int> g[N];

void dfs(int u){
	sz[u] = 1;
	for (int v : g[u]){
		dfs(v), w[u] = max(w[u], w[v]+1); sz[u] += sz[v];
		if (sz[v] > sz[son[u]]) son[u] = v;
	}
}

void dfs3(int u){
	c[w[u]] = 1;
	for (int v : g[u]) dfs3(v);
}

void dfs2(int u){
	for (int v : g[u]) if (v != son[u]) dfs2(v);
	if (son[u]) dfs2(son[u]);
	for (int v : g[u]) if (v != son[u]) dfs3(v);
	mex[u] = mex[son[u]]; c[w[u]] = 1;
	for (int i = mex[son[u]];c[i];i++) mex[u] = i+1;
	if (u != son[fa[u]]) for (int i = 0;i <= n;i++) c[i] = 0; 
}

int calc(){
	for (int i = 0;i <= n;i++) c[i] = 0; 
	dfs2(1);
	int res = 0;
	for (int i = 1;i <= n;i++) res += mex[i]; ans = max(ans, res);
	return res;
}

int l[N], r[N];

double gl(){
	return rnd() / UINT_MAX;
}

void SA(){
	dfs(1);
	int lst = calc();
	for (double T = n;T > 1e-6;T *= 0.999){
		int gs = (int)(T)+1;
		for (int i = 1;i <= gs;i++){
			l[i] = RAND(1, n);
			r[i] = RAND(-1, min(3ll, sz[i]-w[l[i]]+2));
			if (r[i] == 0) r[i] = -1;
			w[l[i]] += r[i];
			if (w[l[i]] < 0) r[i] = 0, w[l[i]] = 0;
		}
		int nxt = calc();
		if (nxt > lst || (exp(1.0 * (nxt-lst) / T * 10) < gl())){
			lst = nxt;
		}
		else{
			for (int i = gs;i >= 1;i--) w[l[i]] -= r[i];
		}
	}
}

void solve(int x){
	scanf("%lld%lld", &n, &m); w[1] = 0; ans = 0;
	for (int i = 0;i <= n;i++) g[i].clear(), fa[i] = w[i] = son[i] = sz[i] = c[i] = mex[i] = 0;
	for (int i = 2;i <= n;i++){
		scanf("%lld", &fa[i]);
		g[fa[i]].pb(i); w[i] = 0;
	}
//	if (x != 5) return ;
//	for (int i = 1;i <= n;i++){
//		for (int j : g[i]) printf("%lld %lld\n", i, j);
//	}
	dfs(1);
	while ((double)clock() / CLOCKS_PER_SEC < x * 1.9 / T) SA();
	printf("%lld\n", ans);
//	printf("%lld\n", calc());
}

signed main(){
//	freopen("tree2.in",  "r", stdin);
	freopen("tree.in",  "r", stdin);
	freopen("tree.out", "w", stdout);
//	for (int i = 1;i <= 100;i++){
//		printf("%lld\n", rnd());
//	}
	scanf("%lld", &T);
	for (int i = 1;i <= T;i++) solve(i);
	return 0;
}

/*
52
31
25
50
46


2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/

