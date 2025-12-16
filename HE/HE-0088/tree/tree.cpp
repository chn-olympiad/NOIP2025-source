#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;
vector <int> e[N], son[N];
int sum, ans;
int a[N];
int n, m;
inline void dfs(int x) {
	son[x].push_back(a[x]);
	for (auto v : e[x]) {
		dfs(v);
		for (auto p : son[v]) son[x].push_back(p);
	}
	sort(son[x].begin(), son[x].end());
	int cnt = 0;
	for (auto v : son[x]) if (cnt == v) cnt++;
	sum += cnt;
}
inline void work (int now) {
	if (now > n) {
		sum = 0;
		for (int i = 1; i <= n; i++) son[i].clear();
		dfs(1);
		ans = max(ans, sum);
		return ;
	}
	for (int i = 0; i <= n; i++) {
		a[now] = i;
		work(now + 1);
	}
}
inline void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) e[i].clear();
	for (int i = 2; i <= n; i++) {
		int x;
		cin >> x;
		e[x].push_back(i);
	}
	ans = 0;
	work(1);
	cout << ans << '\n';
}
int main () {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int T;
	cin >> T;
	while (T--) solve();	
}
