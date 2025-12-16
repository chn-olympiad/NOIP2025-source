/*#include <bits/stdc++.h>
#define int long long
using namespace std;
struct node {
	int dp, id;
}a[8001];
int vis[8001], f[8001], ans, num[8001], sum[8001], n, m, son[8001];
vector<int> g[8001], g2[8001];
void dfs(int x) {
	son[x] = 1;
	a[x].dp = a[f[x]].dp + 1;
	for(auto v : g[x]) {
		dfs(v);
		son[x] += son[v];
	}
}
bool cmp(node x, node y) {
	if(x.dp == y.dp) return son[x.id] > son[y.id];
	return x.dp > y.dp;
}
void dfs2(int x) {
	g2[x].push_back(sum[x]);
	for(auto v : g[x]) {
		dfs2(v);
		for(auto i : g2[v]) g2[x].push_back(i);
	}
}
void solve() {
	memset(sum, 0, sizeof(sum));
	memset(num, 0, sizeof(num));
	memset(a, 0, sizeof(a));
	memset(f, 0, sizeof(f));
	memset(son, 0, sizeof(son));
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) a[i].id = i, g[i].clear(), g2[i].clear();
	for(int i = 2; i <= n; i ++) cin >> f[i], g[f[i]].push_back(i);
	dfs(1);
	sort(a + 1, a + n + 1, cmp);
	for(int i = 1; i <= n; i ++) {
		sum[a[i].id] = i - 1;
		//cout << a[i].id << ' ';
	}
	for(int i = 1; i <= n; i ++) {
		num[a[i].id] = i;
		//cout << son[i] << '\n';
	}
	dfs2(1);
	ans = 0;
	for(int i = 1; i <= n; i ++) {
		int res = 0, x = g2[i].size();
		sort(g2[i].begin(), g2[i].end());
		//for(int j = 0; j < x; j ++) cout << g2[i][j] << ' ';
		//cout << '\n';
		g2[i].push_back(g2[i][x - 1] + 2);
		if(g2[i][0] != 0) continue;
		for(int j = 0; j < x; j ++) if(g2[i][j + 1] - g2[i][j] > 1) {res = g2[i][j] + 1; break;}
		ans += res;
	}
	cout << ans << '\n';
}
signed main() {
	//freopen("tree.in", "r", stdin);
	//freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int T; cin >> T; while(T --) solve();
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3*/
#include <bits/stdc++.h>
#define int long long
using namespace std;
int son[8001], n, m, sum[8001];
vector<int> g[8001], g2[8001];
void dfs(int x) {
	son[x] = 1;
	for(auto v : g[x]) {
		dfs(v);
		son[x] += son[v];
	}
}
void dfs2(int x, int flag) {
	sum[x] = flag;
	if(son[x] == 1) {sum[x] = flag; return;}
	int res = 0;
	for(auto v : g[x]) {
		dfs2(v, (son[v] > 1 ? 0 : res));
		sum[x] = max(sum[x], sum[v] + 1);
		if(son[v] == 1) res ++;
	}
}
void dfs3(int x) {
	g2[x].push_back(sum[x]);
	for(auto v : g[x]) {
		dfs3(v);
		for(auto i : g2[v]) {
			g2[x].push_back(i);
		}
	}
}
void solve() {
	memset(sum, 0, sizeof(sum));
	memset(son, 0, sizeof(son));
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) g[i].clear(), g2[i].clear();
	for(int i = 2, x; i <= n; i ++) {
		cin >> x;
		g[x].push_back(i);
	}
	dfs(1);
	dfs2(1, 0);
	dfs3(1);
	int ans = 0;
	//for(int i = 1; i <= n; i ++) cout << sum[i] << ' ';
	//cout << '\n';
	for(int i = 1; i <= n; i ++) {
		sort(g2[i].begin(), g2[i].end());
		int x = g2[i].size(), res = 0;
		g2[i].push_back(g2[i][x - 1] + 2);
		if(g2[i][0] != 0) continue;
		for(int j = 0; j < g2[i].size() - 1; j ++) {
			if(g2[i][j + 1] - g2[i][j] > 1) {
				res = g2[i][j] + 1;
				break;
			}
		}
		ans += res;
	}
	cout << ans << '\n';
}
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int T; cin >> T; while(T --) solve();
	return 0;
}
/*
95834
79028
97785
60262
87060
*/
