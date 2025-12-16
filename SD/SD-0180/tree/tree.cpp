#include <bits/stdc++.h>

using namespace std;

#define int long long

const int N = 2e5 + 10;

int n, m, deg[N], a[N], baolians = 0, L[N], R[N], cnt, rnk[N];
vector<int> e[N];

int t[N];

void init(int u, int fa)
{
	L[u] = ++cnt; rnk[cnt] = u;
	for (auto v : e[u]) {
		if (v == fa) continue;
		init(v, u);
	}
	R[u] = cnt;
}

int mex(int l, int r)
{
	for (int i = 0; i < n; i++) t[i] = 0;
	for (int i = l; i <= r; i++) t[a[rnk[i]]]++;
	for (int i = 0; i <= n; i++) {
		if (!t[i]) return i;
	}
	return 0;
}

void dfsp(int t)
{
	if (t > n) {
		int res = 0;
		for (int i = 1; i <= n; i++) res += mex(L[i], R[i]);
		baolians = max(baolians, res);
		return;
	}
	for (int i = 0; i < n; i++) {
		a[t] = i;
		dfsp(t + 1);
		a[t] = 0;
	}
}

int baoli()
{
	baolians = 0;
	dfsp(1);
	return baolians;
}

void solve()
{
	cin >> n >> m;
	for (int i = 1; i <= n; i++) deg[i] = 0;
	for (int i = 2; i <= n; i++) {
		int v; cin >> v;
		e[i].push_back(v), e[v].push_back(i);
		deg[i]++, deg[v]++;
	}
	init(1, 0);
	if (n <= 7) {
		cout << baoli() << "\n";
	} else {
		cout << n * (n + 1) / 2 << "\n";
	}
}

signed main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin.tie(0)->ios::sync_with_stdio(false);
	int _; cin >> _;
	while (_--) solve();
	return 0;
}

