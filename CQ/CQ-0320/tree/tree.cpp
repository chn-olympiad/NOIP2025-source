#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned ll;
const int Mod = 1e9 + 7, mod = 998244353, N = 1e5 + 10;
int c[N], ans, s[N], sum, n;
vector<int> g[N];

int get(int x) {
	for (int i = 0; i <= n; i++) {
		if (!(x & (1 << i))) return i;
	}
	return n + 1;
}

void bl(int u) {
	s[u] = 1 << c[u];
	if (!c[u]) s[u] = 1;
	for (int& v : g[u]) bl(v), s[u] |= s[v];
	sum += get(s[u]);
}

void dfs(int k) {
	if (k == n + 1) {
		sum = 0;
		bl(1);
		ans = max(ans, sum);
		return;
	}
	for (int i = 0; i <= n; i++) c[k] = i, dfs(k + 1); 
}

void solve() {
	int m;
	cin >> n >> m;
	for (int i = 1; i <= n; i++) g[i].clear();
	for (int i = 2; i <= n; i++) {
		int fa;
		cin >> fa;
		g[fa].push_back(i);
	}
	ans = 0;
	dfs(1);
	cout << ans << endl;
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	cin >> t;
	while(t--) solve();
	return 0;
}

