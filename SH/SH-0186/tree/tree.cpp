#include <bits/stdc++.h>
using namespace std;

const int N = 1e4 + 10;
int T, n, m, fa[N], ans;
vector<int> e[N];

int p[N], cnt[10][10];
int mem[N];
int check(int x) {
	if (mem[x] > 0) return mem[x];
	
	cnt[x][p[x]] = 1;
	int l = e[x].size();
	for (int i = 0; i < l; ++ i) {
		if (e[x][i] != fa[x])
			check(e[x][i]);
	}
	
	int res = n;
	for (int i = 0; i <= n; ++ i) {
		cnt[fa[x]][i] += cnt[x][i];
		if (cnt[x][i] == 0)
			res = min(res, i);
	}
	mem[x] = res;
	return res;
}

void dfs(int x) {
	if (x == n + 1) {
		memset(cnt, 0, sizeof(cnt));
		memset(mem, 0, sizeof(mem));
		int sum = 0;
		for (int i = 1; i <= n; ++ i)
			sum += check(i);
//		for (int i = 1; i <= n; ++ i)
//			cout << p[i] << " ";
//		cout << "\n";
//		for (int i = 1; i <= n; ++ i)
//			cout << mem[i] << " ";
//		cout << "\n\n";
		ans = max(sum, ans);
		return;
	}
	
	for (p[x] = 0; p[x] < n; ++ p[x])
		dfs(x + 1);
	return;
}

void adde(int u, int v){
	e[u].push_back(v);
	e[v].push_back(u);
	return;
}

int sz[N], dep[N];
void dfs_build(int x) {
	dep[x] = dep[fa[x]] + 1;
	sz[x] = 1;
	
	if (e[x].size() == 1) 
		return;
	
	int l = e[x].size();
	for (int i = 0; i < l; ++ i) {
		if (e[x][i] != fa[x]) {
			dfs_build(e[x][i]);
			sz[x] += sz[e[x][i]]; 
		}
	}
	return;
}

void solve() {
	memset(sz, 0, sizeof(sz));
	memset(dep, 0, sizeof(dep));
	dfs_build(1);
//	for (int i = 1; i <= n; ++ i)
//		cout << sz[i] << " " << dep[i] << "\n";
//	cout << "\n";

	int be = 0, id = 1;
	for (int i = 1; i <= n; ++ i) {
		if (be < dep[i]) {
			be = dep[i];
			id = i;
		}
	}
	
	while (id) {
//		cout << sz[id] << " " << id << " " << fa[id] <<"\n";
		ans += sz[id];
		id = fa[id];
	}
	cout << ans + 1 << "\n";
	return;
}

void init() {
	memset(sz, 0, sizeof(sz));
	memset(dep, 0, sizeof(dep));
	for (int i = 1; i <= n; ++ i)
		e[i].clear();
	
	ans = 0;
	return;
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	cin >> T;
	while (T --) {
		init();
		cin >> n >> m;
		for (int i = 2; i <= n; ++ i) {
			cin >> fa[i];
			adde(i, fa[i]);
		}
		
		if (n <= 6) {
			dfs(1);
			cout << ans << "\n";
		}
		else solve();
	}
	return 0;
}
