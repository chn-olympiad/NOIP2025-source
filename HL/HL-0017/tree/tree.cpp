#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>

using namespace std;

const int N = 110000;

int T;
int n, m;
int h[N], ne[N << 1], ver[N << 1], tot;
int dep[N], siz[N], son[N];
int wgt[N];

void add (int u, int v) {
	ver[ ++ tot] = v, ne[tot] = h[u], h[u] = tot;
}

/*
void dfs1 (int u, int f) {
	dep[u] = dep[f + 1]; siz[u] = 1;
	for (int i = h[u]; i; i = ne[i]) {
		int v = ver[i];
		if (v == f) continue;
		dfs1(v, u); 
		siz[u] += siz[v];
		if (!son[u] || siz[son[u]] < siz[v]) son[u] = v;
	}
}

vector <int> vec[N];
int mx[N], ans;

void dfs2 (int u, int f, int st) {
	if (son[u]) dfs2(son[u], u, 1);

		bool flag = 1;
		for (int i = h[u]; i; i = ne[i]) {
			int v = ver[i];
			if (v == f || v == son[u]) continue;
			dfs2(v, u, 1);
			flag = 0;
			mx[u] = mx[v];
		}	
		if (flag) vec[u].push_back(mx[f] + 1), mx[u] = mx[f] + 1;
		else mx[u] ++ ;
}

*/
int main () {
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
		
	cin >> T;
	while (T -- ) {
		memset (h, 0, sizeof h); tot = 0;
		memset (son, 0, sizeof son);
		memset (wgt, 0, sizeof wgt);
		cin >> n >> m;

		for (int i = 2; i <= n; i ++ ) {
			int f; cin >> f; add(f, i); add(i, f);
		}

		cout << n + 1 << '\n';
	}
	return 0;
}
