#include <bits/stdc++.h>
using namespace std;

// #define int long long
const int N = 10 + 10;
const int mod = 998244353;

int n, m;

vector <int> e[N];

int ans, nowans = 0;

int a[N];


bitset <N> dfs2 (int p) {
	bitset <N> now = 0;
	now[a[p]] = 1;
	for(auto t : e[p]) now |= dfs2 (t);
	for (int i = 0 ; i <= n ; i ++) {
		if (! now[i]) {
			nowans += i;
			return now;
		}
	}
	return now;
}

void dfs1 (int p) {
	if (p == n + 1) {
		nowans = 0;
		dfs2 (1);
		// for (int i = 1 ; i <= n ; i ++) cerr << a[i] << ' ';
		// 	cerr << '\n';
		ans = max(ans, nowans);
		return;
	}
	for (int i = 0 ; i < n ; i ++) 
		a[p] = i, dfs1 (p + 1);
}


void solve () {
	cin >> n >> m;

	for (int i = 1 ; i <= n ; i ++) e[i].clear();

	for (int i = 2, f ; i <= n ; i ++) {
		cin >> f;
		e[f].push_back(i);
	}

	dfs1 (1);

	cout << ans << '\n';
}

signed main() {
	ios :: sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);

	int t = 1;
	cin >> t;
	while (t --) solve();
}

/*

*/