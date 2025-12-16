#include <bits/stdc++.h>
using namespace std;
const int N = 10;
int n, m, p[N], sum, ans, t[N];
vector<int> g[N];
pair<int, vector<int> > dfss(int x, int ba) {
	vector<int> v;
	v.push_back(x);
	for (int i : g[x]) {
		if (i != ba) {
			pair<int, vector<int> > qsq = dfss(i, x);
			vector<int> qwq = qsq.second;
			for (int j : qwq) {
				v.push_back(j);
			} 
		}
	}
	for (int i = 0; i < n; i++) {
		t[i] = 0;
	}
	int qyt = 99;
	for (int i : v) {
		t[p[i]]++;
	}
	for (int i = 0; i <= n; i++) {
		if (t[i] == 0) {
			qyt = i;
			sum += i;
			break;
		}
	}
	return {qyt, v};
}
void dfs(int x) {
	if (x == n + 1) {
		sum = 0;
		dfss(1, -1);
		ans = max(ans, sum);
		return;
	}
	for (int i = 0; i < n; i++) {
		p[x] = i;
		dfs(x + 1);
	}
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin >> t;
	while (t--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++) {
			g[i].clear();
		}
		for (int i = 2; i <= n; i++) {
			int x;
			cin >> x;
			g[x].push_back(i);
			g[i].push_back(x);
		}
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
}
