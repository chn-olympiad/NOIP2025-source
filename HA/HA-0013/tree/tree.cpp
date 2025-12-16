#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn = 8000 + 5;

namespace bdykn {

int n, m, k, q, t, sz[maxn], c[maxn];
ll f[maxn], h[maxn];
vector<int> g[maxn];

void dfs(int u) {
	sz[u] = 1;
	int maxv = 0, maxc = -1, maxc1 = -1, maxc2 = -1;
	ll sum = 0, sum1 = 0;
	for (int v : g[u]) {
		dfs(v); sz[u] += sz[v];
		if (sz[v] > sz[maxv]) maxv = v;
		
		sum += h[v];
		
		maxc = max(maxc, c[v]);
	}
	c[u] = maxc + 1;
	h[u] = sum + c[u] + 1;
	for (int v : g[u]) {
		ll sum2 = f[v] + sz[v] + 1;
		int c1 = sz[v], maxc = -1;
		for (int k : g[u]) {
			if (k == v) continue;
			if (h[k] > sz[k]) sum2 += h[k], maxc = max(maxc, c[k]);
			else sum2 += sz[k], c1 += sz[k];
		}
		if (sum2 > h[u] || (sum2 == h[u] && c1 > c[u])) {
			h[u] = sum2;
			c[u] = c1;
		}
	}
	
	f[u] = f[maxv] + sz[u];
}

void main() {
	cin >> t;
	while (t--) {
		cin >> n >> m;
		for (int i = 1; i <= n; ++i) g[i].clear();
		for (int i = 2, fa; i <= n; ++i) {
			cin >> fa;
			g[fa].push_back(i);
		}
		dfs(1);
		cout << max(h[1], f[1]) << '\n';
	}
}

}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	bdykn::main(); 
	cout.flush();
	fclose(stdin); fclose(stdout);
	return 0;
}
