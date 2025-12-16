#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e4 + 10;
int n, m, head[N], tot, T, g[N], cd[N];
ll f[N];
struct node{
	int to, nxt;
}edge[N << 1];
void clear() {
	tot = 0;
	for(int i = 1; i <= n; i ++) {
		head[i] = 0;
		cd[i] = 0;
		f[i] = g[i] = 0;
	}
}
void add(int u, int v) {
	edge[++ tot] = {v, head[u]};
	head[u] = tot;
}
void dfs(int u, int fa) {
	int cnt = 0;
	ll ans = 0;
	for(int i = head[u]; i; i = edge[i].nxt) {
		int v = edge[i].to;
		if(v == fa) continue;
		if(cd[v] == 0) {
			cnt ++;
			continue;
		}
		dfs(v, u); 
		ans += f[v];
		g[u] = max(g[u], g[v]);
	}
	for(int i = 1; i <= cnt; i ++) {
		g[u] ++;
		if(g[u] == 1) ans += 2;
		else ans ++;
	}
	g[u] ++;
	ans += g[u] + 1;
	f[u] = ans;
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> T;
	while(T --) {
		cin >> n >> m;
		clear();
		for(int v = 2; v <= n; v ++) {
			int u;
			cin >> u;
			cd[u] ++;
			add(u, v);
			add(v, u);	
		}
		dfs(1, 0);
		cout << f[1] - n << '\n';	
	}
	return 0;
}

