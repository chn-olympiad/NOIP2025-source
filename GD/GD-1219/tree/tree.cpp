#include <bits/stdc++.h>

#define ll long long

#define pb push_back

using namespace std;

const ll N = 8010;

vector <ll> g[N];

ll t, n, m, res, ans;

ll tag[N] = {0, 4, 3, 1, 2, 0, 1, 0};

ll DFS (int u) {
	ll s = (1 << tag[u]);
	for (int v : g[u])
		s |= DFS (v);
	for (int i = 0; i < n; ++ i)
		if (!((s >> i) & 1)) return res += i, s;
}

void dfs (int x) {
	if (x > n) return res = 0, DFS (1), ans = max (ans, res), void ();
	for (int i = 0; i < n; ++ i)
		tag[x] = i, dfs (x + 1);
}

int main () {
	freopen ("tree.in", "r", stdin), freopen ("tree.out", "w", stdout);
	ios :: sync_with_stdio (false), cin.tie (0), cout.tie (0);
	
	cin >> t;
	while (t --) {
		cin >> n >> m, ans = 0;
		for (int i = 2, x; i <= n; ++ i) 	
			cin >> x, g[x].pb (i);
		dfs (1), cout << ans << endl;
		for (int i = 1; i <= n; ++ i) g[i].clear ();
	}
	
	return 0;
} 
