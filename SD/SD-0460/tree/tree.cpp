#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N = 8005;
int n, m;
int p[N];
int siz[N];
vector<int> g[N];

void dfs(int u, int fa) {
	siz[u] = 1;
	for (auto v : g[u]) {
		if (fa == v) {
			continue;
		}
		dfs(v, u);
		siz[u] += siz[v];
	}
}

void Solve()
{
	cin >> n >> m;
	for (int i = 2; i <= n; i ++ ) {
		cin >> p[i];
		g[i].push_back(p[i]);
		g[p[i]].push_back(i);
	}
	dfs(1, 0);
	if (m == 1) {
		cout << n + 1 << endl;
		return ;
	}
	else if (m == 2) {
		int ans = 0;
		int cnt = 0;
		int maxx = -1;
		for (auto w : g[1]) {
			cnt ++ ;
			if (siz[w] > 1)
				ans += siz[w];
			maxx = max(maxx, siz[w]);
		}
		ans += cnt ;
		ans += maxx + 1;
		cout << ans << endl;
		return ;
	}
	for (int i = 0; i <= n + 1; i ++ ) {
		siz[i] = 0;
		g[i].clear();
	}
	return ;
}

signed main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(NULL);
	cin.tie(0); cout.tie(0);
	int _; cin >> _; 
	while (_ -- ) Solve(); 
	return 0;
}

