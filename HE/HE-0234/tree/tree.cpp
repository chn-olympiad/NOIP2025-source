#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int M = 8000 + 10;
int n, fa[M], col[M], a[M], m;
ll ans, now;
vector < int > son[M]; 
vector < int > G[M]; 

int cntS(vector < int > t) {
	sort(t.begin(), t.end());
	ll ans = 0;
	if (t[0] != 0) return 0;
	for (int i = 0; i < t.size() - 1; i ++) {
		if (t[i] == t[i + 1]) continue ;
		if (t[i] == t[i + 1] - 1) continue ;
		ans = t[i] + 1;
		break ;
	} 
	int len = t.size() - 1;
	if (!ans) ans = t[len] + 1;
	return ans;
}

void dfs1(int u) {
	son[u].push_back(a[u]);
	for (auto v : G[u]) {
		if (v == fa[u]) continue ;
		dfs1(v);
		for (auto x : son[v]) son[u].push_back(x);
	}
	now += cntS(son[u]);
}

void dfs2(int step) {
	if (step > n) {
		now = 0;
		for (int i = 1; i <= n; i ++) son[i].clear();
		dfs1(1);
		ans = max(ans, now);
		return ;
	}
	for (int i = 0; i <= m + 3; i ++) {
		a[step] = i;
		dfs2(step + 1);
	}
}

void work() {
	ans = 0;
	cin >> n >> m;
	for (int i = 1; i <= n; i ++) G[i].clear();
	for (int i = 2; i <= n; i ++) {
		cin >> fa[i];
		G[i].push_back(fa[i]);
		G[fa[i]].push_back(i);
	}
	dfs2(1);
	cout << ans << "\n";	
}

int main() {
	
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	int t; cin >> t;
	while (t --) work();
	
	return 0;
}
