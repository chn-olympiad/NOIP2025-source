#include <iostream>
#include <algorithm>
#include <queue>
#include <cstring>
#include <vector>
#define pii pair<int, int>
#define fir first
#define sec second
#define db double
//#define int long long
#define endl '\n'
using namespace std;

const int N = 8e3 + 5, M = 4e3 + 5;

int tot, siz[N], ans[M][N], son[N];
vector<int> g[N], vec[N];

void dfs(int u, int fa) {
	siz[u] = 1;
	son[u] = -1;
	for(int i = 0; i < g[u].size(); i++) {
		int v = g[u][i];
		if(v == fa) continue;
		dfs(v, u);
		siz[u] += siz[v];
		if(son[u] == -1 || siz[son[u]] < siz[v]) son[u] = v;
	}
}

int solve(int u, int fa);

void dfs2(int u, int cnt, int fa, int cur) {
	int maxn = 0, pos = 0;
	if(g[u].size() == 1) ans[cur][u] = 1;
	if(g[son[u]].size() == 1) {
//		cout << "debug " << u << endl;
		ans[cur][u] = siz[u];
		ans[cur][son[u]] = 1;
		return;
	}
//	cout << u << ' ' << cnt << ' ' << fa << endl; 
	if(son[u] != -1) {
		dfs2(son[u], cnt + 1, u, cur);
		ans[cur][u] = ans[cur][son[u]] + 1;
	}
	for(int i = 0; i < g[u].size(); i++) {
		int v = g[u][i];
		if(v == fa) continue;
//		if(u == 7) {
//			cout << "debug " << v << ' ' << (siz[v] * cnt >= (1 + siz[v]) * siz[v] / 2) << endl;
//		}
		if(son[u] == v) continue;
		else if(siz[v] * cnt > solve(v, u)) {
			ans[cur][u] += siz[v];
		}
		else dfs2(v, 1, u, cur);
	}
}

void dfs3(int u, int fa, int rt) {
	vec[rt].push_back(u);
	for(int i = 0; i < g[u].size(); i++) {
		int v = g[u][i];
		if(v == fa) continue;
		dfs3(v, u, rt);
	}
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	cin >> t;
	while(t--) {
		memset(ans, 0, sizeof(ans));
		memset(siz, 0, sizeof(siz));
		memset(son, 0, sizeof(son));
		tot = 0;
		int n, m;
		cin >> n >> m;
		for(int i = 1; i <= n; i++) {
			g[i].clear();
		}
		for(int i = 2; i <= n; i++) {
			int fa;
			cin >> fa;
			g[i].push_back(fa);
			g[fa].push_back(i);
		}
		dfs(1, 0);
		dfs2(1, 1, 0, 0);
		int sum = 0;
		for(int i = 1; i <= n; i++) {
			sum += ans[0][i];
//			cout << i << ' ' << ans[0][i] << endl;
		}
//		cout << tot << endl;
		cout << sum << endl;
	}
	return 0;
}

int solve(int u, int fa) {
//	cout << "debug " << u << endl;
	dfs3(u, fa, u);
	tot++;
	int tmp = tot;
	dfs2(u, 1, fa, tot);
	int sum = 0;
	for(int i = 0; i < vec[u].size(); i++) {
		sum += ans[tmp][vec[u][i]];
		ans[tmp][vec[u][i]] = 0;
	}
//	cout << u << ' ' << sum << endl;
	vec[u].clear();
	return sum;
}
/*
1
13 12
1 2 2 2 3 5 4 4 3 4 3 4

31

1
40 39
1 1 3 2 5 6 7 6 7 8 11 11 12 14 14 12 16 18 18 10 19 22 21 23 24 25 26 28 29 30 29 31 33 32 34 35 37 38 37

out:293

ans:309

*/
