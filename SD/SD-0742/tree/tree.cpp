#include <bits/stdc++.h>

using namespace std;

const int MAXN = 8005;

int n, m;
vector<int> g[MAXN];
int sz[MAXN];

void dfs1(int u, int fa) {
	sz[u] = 1;
	for (auto v : g[u]) {
		if (v != fa) {
			dfs1(v, u);
			sz[u] += sz[v];
		}
	}
}

int val[MAXN];
int ans;
bool vis[MAXN];

int mex(const vector<int>& a) {
	int maxv = *max_element(a.begin(), a.end());
	for (int i = 0; i <= maxv; ++i) {
		vis[i] = false;
	}
	for (auto x : a) {
		vis[x] = true;
	}
	for (int i = 0; i <= maxv; ++i) {
		if (!vis[i]) {
			return i;
		}
	}
	return maxv + 1;
}

vector<int> vec[MAXN];

int calc(int u, int fa) {
	vec[u].clear();
	int res = 0;
	for (auto v : g[u]) {
		if (v != fa) {
			res += calc(v, u);
			for (auto x : vec[v]) {
				vec[u].push_back(x);
			}
		}
	}
	vec[u].push_back(val[u]);
	res += mex(vec[u]);
	return res;
}

void dfs2(int u) {
	if (u > n) {
		ans = max(ans, calc(1, 0));
		return;
	}
	for (int i = 0; i < n; ++i) {
		val[u] = i;
		dfs2(u + 1);
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout); 
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;
	cin >> t;
	while (t--) {
		cin >> n >> m;
		for (int i = 1; i <= n; ++i) {
			g[i].clear();
		}
		for (int i = 2; i <= n; ++i) {
			int fa;
			cin >> fa;
			g[fa].push_back(i);
		}
		dfs1(1, 0);
		ans = 0;
		dfs2(1);
		cout << ans << "\n";
	}
}

