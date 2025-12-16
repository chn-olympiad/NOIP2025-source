#include <bits/stdc++.h>
using namespace std;
const int N = 8005;
int T, n, m, p[N], head[N], tot;
struct Edge {
	int to, next;
} e[N << 1];
void add(int u, int v) {
	e[++tot].to = v;
	e[tot].next = head[u];
	head[u] = tot;
}

int siz[N], dep[N], tdep[N], maxson[N];
void dfs(int u) {
	siz[u] = 1;
	if(u != 1) dep[u] = dep[p[u]] + 1;
	tdep[u] = dep[u];
	for(int i = head[u]; i; i = e[i].next) {
		int v = e[i].to;
		if(v == p[u]) continue;
		dfs(v);
		siz[u] += siz[v];
		tdep[u] = max(tdep[u], tdep[v]);
		if(siz[v] > siz[maxson[u]] || siz[v] == siz[maxson[u]] && tdep[v] > tdep[maxson[u]]) {
			maxson[u] = v;
		}
	}
}
int ans;
void dfs2(int u) {
	ans += siz[u];
	if(maxson[u]) {
		u = maxson[u];
		dfs2(u);
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(NULL);
	cin.tie(0), cout.tie(0);
	cin >> T;
	while(T--) {
		memset(siz, 0, sizeof(siz));
		memset(dep, 0, sizeof(dep));
		memset(tdep, 0, sizeof(tdep));
		memset(maxson, 0, sizeof(maxson));
		memset(head, 0, sizeof(head));
		tot = 0;
		cin >> n >> m;
		for(int i = 2; i <= n; i++) {
			cin >> p[i];
			add(i, p[i]);
			add(p[i], i);
		}
		dfs(1);
		ans = 0;
		dfs2(1);
		cout << ans << endl;
	}
	return 0;
}
