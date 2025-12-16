#include <bits/stdc++.h>
using namespace std;
//#define int long long

int ans = 0;

int f(set<int> s) {
	int x = 0;
	while (s.find(x) != s.end()) x++;
	return x;
}

int cnt(int n, vector<int> a, vector<set<int> > son, vector<int> fa) {
	int ans = 0;
	for (int i = 1; i <= n; i++) {
		set<int> s;
		for (auto x : son[i]) {
			s.insert(a[x]);
		}
		ans += f(s);
	}
	return ans;
}

void dfs(int n, vector<int> a, vector<set<int> > son, vector<int> fa) {
	if (a.size() == n + 1) {
		ans = max(ans, cnt(n, a, son, fa));
//		for (int i = 1; i <= n; i++) {
//			printf("%d ", a[i]);
//		}
//		printf(" - %d\n", cnt(n, a, son, fa));
		return;
	}
	for (int i = 0; i <= n; i++) {
		a.push_back(i);
		dfs(n, a, son, fa);
		a.pop_back();
	}
}

void solve() {
	ans = 0;
	int n, m;
	cin >> n >> m;
	vector<set<int> > son(n + 1);
	vector<int> fa(n + 1);
	for (int i = 1; i <= n; i++) son[i].insert(i);
	for (int i = 2; i <= n; i++) {
		cin >> fa[i];
	}
	vector<int> vis(n + 1, 0);
	for (int i = 1; i <= n; i++) {
		if (vis[i]) continue;
		int x = i;
		while (fa[x]) {
			vis[i] = 1;
			for (auto y : son[x]) son[fa[x]].insert(y);
			x = fa[x];
		}
	}
	vector<int> c;
	c.push_back(0);
	dfs(n, c, son, fa);
	printf("%d\n", ans);
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t = 1;
	cin >> t;
	while (t--) solve();
	return 0;
}

