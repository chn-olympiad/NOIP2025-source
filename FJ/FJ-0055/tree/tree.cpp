#include<bits/stdc++.h>
#define LL long long
using namespace std;
inline int read(){
	int x = 0, ff = 1;
	char c = getchar();
	while(!isdigit(c) && c != '-') c = getchar();
	if(c == '-') c = getchar(), ff = -1;
	while(isdigit(c)) x = x * 10 + c - '0', c = getchar();
	return x * ff;
}
const int N = 8100, M = 810; 
int n, m;
int head[N], to[N * 2], nxt[N * 2], tot, deg[N], dep[N], fa[N], siz[N], maxdep[N];
void add_edge(int x, int y){
	++tot;
	to[tot] = y;
	nxt[tot] = head[x];
	deg[x] ++;
	head[x] = tot;
}
LL f[N][M];
void ciallo(){
	for(int i = 1; i <= n; ++i)
		head[i] = deg[i] = dep[i] = fa[i] = siz[i] = maxdep[i] = 0;
	tot = 0;
	for(int i = 0; i <= n; ++i)
		for(int j = 0; j <= m; ++j)
			f[i][j] = -1;
}
void init(int x){
	dep[x] = dep[fa[x]] + 1;
	maxdep[x] = dep[x];
	siz[x] = 1;
	for(int i = head[x]; i; i = nxt[i]){
		int y = to[i];
		if(y == fa[x]) continue;
		init(y);
		siz[x] += siz[y];
		maxdep[x] = max(maxdep[x], maxdep[y]);
	}
}
LL calc(int x, int j);
LL dfs(int x, int j, int d){
//	cerr << "dfs : " << x << ' ' << j << ' ' << d << endl;
	if(!deg[x])
		return max(d, j);
	if(deg[x] == 1)
		return max(d, j) + dfs(to[head[x]], j, d + 1);
	LL res = max(d, j), ans = res;
	for(int i = head[x]; i; i = nxt[i]){
		int y = to[i];
		if(y == fa[x]) continue;
//		cerr << y << endl;
		res += calc(y, max(j, d));
	}
	for(int i = head[x]; i; i = nxt[i]){
		int y = to[i];
		if(y == fa[x]) continue;
//		cerr << y << endl;
		ans = max(ans, res - calc(y, max(j, d)) + dfs(y, j, d + 1));
	}
	return ans;
}
LL calc(int x, int j){
	if(f[x][j] == -1){
		if(maxdep[x] - dep[x] + 1 <= j)
			f[x][j] = siz[x] * 1ll * j;
		else
			f[x][j] = dfs(x, j, 1);
	} 
//	cerr << "calc : " << x << ' ' << j << ' ' << f[x][j] << endl;
	return f[x][j];
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int casecnt = read();
	while(casecnt --){
		n = read(); m = read() + 1;
		ciallo();
		for(int i = 2; i <= n; ++i){
			fa[i] = read();
			add_edge(fa[i], i);
		}
		init(1);
		cout << calc(1, 0) << '\n';
	} 
}
