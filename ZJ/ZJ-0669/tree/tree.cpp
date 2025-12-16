#include <bits/stdc++.h>
using namespace std;
const int maxn = 8050;
const int maxm = maxn << 1;
int t, n, m;
int head[maxn], fa[maxn][32], dep[maxn];
struct Edge{
	int u, v, next, son, num;
}edge[maxn];

void addedge(int u, int v, int cnt){
	edge[++cnt].u = u;
	edge[cnt].v = v;
	edge[cnt].next = head[u];
	head[u] = cnt;
	return ;
}
int num[maxn] = {};

int lca(int x, int y){
	if(dep[x] < dep[y]) swap(x, y);
	for(int i = 30; i >= 0; i--){
		if(dep[fa[x][i]] >= dep[y]) x = fa[x][i];
	} 
	if(x == y) return x;
	for(int i = 30; i >= 0; i--){
		if(fa[x][i] != fa[y][i]){
			x = fa[x][i], y = fa[y][i];
		}
	}
	return fa[x][0];
}

void dfs(int u, int faa){
	fa[u][0] = faa, dep[u] = dep[faa] + 1;
	for(int i = 1; i <= 30; i++){
		fa[u][i] = fa[fa[u][i - 1]] [i - 1];
	}
	for(int i = head[u]; i; i = edge[i].next){
		int v = edge[i].next;
		if(v == faa) continue;
		dfs(v, u);
	}
	return ;
}

void answer(int u, int faa){
	for(int i = head[u]; i; i = edge[i].next){
		int v = edge[i].next;
		if(v == faa) continue;
		answer(v, u);
		num[u] += num[v];
	}
	return ;
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while(t--){
		cin >> n >> m;
		int cnt = 0;
		for(int i = 1; i <= n - 1; i++){
			int a;
			cin >> a;
			edge[a].son++;
			edge[a].num = i + 1;
			cnt++;
			addedge(i + 1, a, cnt);
			cnt++;
			addedge(a, i + 1, cnt);
		}
		dfs(1, 0);
		int p = lca(1, 2);
		for(int i = 1; i <= n; i++){
			int u = i, v = i + 1;
			int t = lca(u, v);
			num[u] += 1;
			num[v] += 1;
		}
		answer(1, 0);
		for(int i = 2; i <= n; i++) num[i]--;
		int ans = 0;
		for(int i = 1; i <= n; i++) ans += num[i];
		cout << ans << endl;
	}
	return 0;
}
