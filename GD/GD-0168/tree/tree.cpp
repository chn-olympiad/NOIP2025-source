#include<bits/stdc++.h>
#define up(i, a, b) for(int i = (int)a; i <= (int)b; ++i)
#define dn(i, a, b) for(int i = (int)a; i >= (int)b; --i)
#define vc vector
#define pb push_back
#define pii pair<int, int>
#define mpr make_pair
#define x first
#define y second

using namespace std;

const int Mn = 8e3 + 5;

int n, m;
int fa[Mn][15], f[Mn];
vc<int> v[Mn], g[805];
int dep[Mn], id, rt;
void init(){
	memset(fa, 0, sizeof(fa));
	memset(f, 0, sizeof(f));
	id = rt = 0;
	up(i, 0, n) v[i].clear(), g[i].clear();
}
void dfs1(int x){
	dep[x] = dep[fa[x][0]] + 1;
	g[dep[x]].pb(x);
	for(int j = 1; (1 << j) <= dep[x]; ++j)
		fa[x][j] = fa[fa[x][j - 1]][j - 1];
	if(dep[x] > dep[id]) id = x;
	for(int y : v[x]) dfs1(y);
}
int lca(int x, int y){
	if(dep[x] < dep[y]) swap(x, y);
	dn(k, 10, 0) if(dep[fa[x][k]] >= dep[y]) x = fa[x][k];
	if(x == y) return x;
	dn(k, 10, 0) if(fa[x][k] != fa[y][k]) x = fa[x][k], y = fa[y][k];
	return fa[x][0];
}

void work(){
	init();
	scanf("%d%d", &n, &m);
	up(i, 2, n){
		scanf("%d", &fa[i][0]);
		v[fa[i][0]].pb(i);
	}
	dfs1(1);
	int ans = 0;
	dn(dd, dep[id], 1){
		int lt = 0;
		for(int y : g[dd]){
			int x;
			if(!lt) x = y;
			else x = lca(y, lt);
			if(dep[x] >= dep[y] - dep[x] + (dd == dep[id])){
				f[y]++;
				f[fa[y][0]] += f[y];
			}
			else{
				ans += dep[y] - dep[x] + (dd == dep[id]);
			}
			if(!lt) lt = x, ans += f[y];
//			lt = y;
//			printf("%d : %d\n", y, ans);
		}
	}
	printf("%d\n", ans);
}

signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T; cin >> T;
	while(T--) work();
	
	return 0;
}
