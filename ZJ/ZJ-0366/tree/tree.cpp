#include <bits/stdc++.h>
using namespace std;
const int N = 8e3+5;
const int M = 805;

vector<int> g[N];

int depth[N];
int fa[N];
vector<int> bel[M];
int son[N];//every node's max son value
int val[N];

void dfs(int u) {
	for (int i=0;i<g[u].size();i++) {
		int v = g[u][i];
		depth[v] = depth[u]+1;
		dfs(v);
	}
}

bool cmp(int a, int b) {
	if (depth[a]==depth[b]) {
		return fa[a] <= fa[b];
	}else return depth[a] > depth[b];
}

void solve() {
	int n, m; cin >> n >> m;
	son[1] = -1;
	int a[N]; a[1] = 1;
	for (int i=2;i<=n;i++) {
		a[i] = i;
		son[i] = -1;
		cin >> fa[i];
		g[fa[i]].push_back(i);
	}
	depth[1] = 0;
	dfs(1);
	sort(a+1, a+1+n, cmp);
	int combo = 0;
	m = depth[a[n]];
	depth[0] = m; val[0] = -1;
	fa[0] = fa[a[1]];
	int ans = 0;
	for (int i=1;i<=n;i++) {
		int u = a[i];
		val[u] = m - depth[u];
		if (fa[u]==fa[a[i-1]]) {
			if (son[u]>val[a[i-1]]) {
				val[u] = son[u]+1;
			} else val[a[i]] = val[a[i-1]]+1;
		} else {
			val[u] = son[u]+1;
		}
		son[fa[u]] = max(son[fa[u]], val[u]);
		if (son[u]==-1) {
			if (val[a[i]]==0) ans++;
		}else {
			ans += val[a[i]]+1;
		}
//		cerr << "i:" << a[i] << " val:" << val[a[i]] << " fa:" << fa[a[i]] << " son[fa]:" << son[fa[a[i]]] << endl;
	}
	cout << ans << endl;
	
//	for (int i=1;i<=n;i++) cout << val[i] << " ";
//	cout << endl;
}







int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t; cin >> t;
	for (int i=1;i<=t;i++) solve();
	
	
	return 0;
}

