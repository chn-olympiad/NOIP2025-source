#include <bits/stdc++.h>
using namespace std;
#define fup(i,b,e) for(int i=(b),_=(e);i<=_;i++)
#define fdw(i,b,e) for(int i=(b),_=(e);i>=_;i--)
using ll=long long;
using ull=unsigned long long;
/* ==================== */
const int N = 8e3+5;
int n, m;
int w[N];
vector<int> G[N];
bitset<N> vis[N];
int ans;

int lans;
void dfs(int u) {
	vis[u][w[u]] = 1;	
	for (auto v:G[u]) {
		dfs(v);
		vis[u] |= vis[v];
	}
	int val=0;
	while (vis[u][val]) val++;
	lans += val;
}
void dfs2(int s) {
	if (s>n) {
		dfs(1);
		ans = max(lans, ans);
		lans = 0;
		fup(i, 1, n) vis[i].reset();
		return;
	}
	fup(i, 0, n-1) {
		w[s] = i;
		dfs2(s+1);
	}
}

void sol() {
	cin >> n >> m;
	fup(i, 2, n) {
		int fa;
		cin >> fa;
		G[fa].push_back(i);
	}
	dfs2(1);
	cout << ans << '\n';
	fup(i, 1, n) G[i].clear();
	ans = 0;
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	cin >> t;
	while (t--) sol();
	return 0;
}
