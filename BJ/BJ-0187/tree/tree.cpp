#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 8010;

int n, m;
ll ans, dep[N], d, val[N];
vector<int> e[N];

void init() {
	ans = 0; d = 0;
	for (int i = 1; i <= n; i++) {
        e[i].clear();
        val[i] = 0;
	}
}

void dfs(int u, int pre) {
    dep[u] = dep[pre] + 1;
    d = max(d, dep[u]);
    for (int v : e[u]) {
        dfs(v, u);
    }
}

void calc(int u) {
    if (dep[u] == d) return;
    if (dep[u] == d - 1) {
        ans += e[u].size() + 2;
        val[u] = e[u].size();
        return;
    }
    ll mx = 0;
    for (int v : e[u]) {
        calc(v);
        mx = max(mx, val[v]);
    }
    val[u] = mx + 1;
    ans += mx + 2;
}

void solve() {
	cin >> n >> m;
	init();
	for (int i = 2; i <= n; i++) {
		int j;
		cin >> j;
		e[j].push_back(i);
	}
	dfs(1, 0);
	calc(1);
	cout << ans << "\n";
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
	int T;
	cin >> T;
	while(T--) solve();
	return 0;
}
