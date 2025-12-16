#include<bits/stdc++.h>

using namespace std;

const int maxn = 8000 + 10;
const int maxm = 800;

const int maxk = (1<<19) + 10;

int dp[20][maxk];

int n, m;

// [0,n)

int f[maxn];
vector<int> G[maxn];
int depth[maxn];
int siz[maxn];

int a[10];
int ST[10];
int s[10];

void subtask1() {
	int res = 0;
	
	auto calc = [&] () -> void {
		auto dfs = [&] (auto dfs, int u) -> void {
			int S = (1 << a[u]);
			for (int v: G[u]) {
				dfs(dfs, v);
				S |= ST[v];
			}
			for (int i = 0; i <= n; i++) {
				if ((S >> i) & 1) {
					continue;
				} else {
					s[u] = i;
					break;
				}
			}
			ST[u] = S;
		};
		dfs(dfs, 1);
		int ret = 0;
		for (int i = 1; i <= n; i++) ret += s[i];
		res = max(res, ret);
	};
	auto f = [&] (auto f, int p) -> void {
		if (p == n+1) {
//			for (int i = 1; i <= n; i++) cout << a[i] << " \n"[i==n]; // test
			calc();
			return;
		}
		for (int i = 0; i < n; i++) {
			a[p] = i;
			f(f, p+1);
		}
		
	};
	f(f, 1);
	
	cout << res << endl;
}

void subtask2() { // WA
	auto dfs = [&] (auto dfs, int u) -> void {
		siz[u] = 1;
		for (int v: G[u]) {
			depth[v] = depth[u] + 1;
			dfs(dfs, v);
			siz[u] += siz[v];
		}
	};
	dfs(dfs, 1);
	int res = n-1;
	
	int mx = 0;
	for (int i = 1; i <= n; i++) if (depth[i] == 1) mx = max(mx, siz[i]), res += 1;
	res += mx + 1;
}

void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) G[i].clear();
	for (int i = 2; i <= n; i++) {
		cin >> f[i];
		G[f[i]].push_back(i);
	}
	if (n <= 7) {
		subtask1();
		return;
	} else if (m <= 2) {
		subtask2();
		return;
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	int T;
	cin >> T;
	while (T--) {
		solve();
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}

// n => 8000
// m => 800
