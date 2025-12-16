#include <bits/stdc++.h>
using namespace std;
#define R(i, l, r) for (int i = (l); i <= (r); ++i)
typedef long long ll;
typedef pair <int, int> PII;
#define pb push_back
#define vi vector<int>

const int N = 8000 + 5, P = 998244353;
int n;
vi E[N];
int sz[N];
int dep[N], md[N];
void init(int x) {
	sz[x] = 1;
	md[x] = dep[x];
	for (int v : E[x]) {
		dep[v] = dep[x] + 1;
		init(v);
		sz[x] += sz[v];
		md[x] = max(md[x], md[v]);
	}
}
int dp[N][N];
int mx[N];
int tmp[N], m;
int wr[N];
void dfs(int x) {
	for (int v : E[x]) {
		dfs(v);
	}
	sort(E[x].begin(), E[x].end(), [&](int a, int b) {
		if (sz[a] != sz[b]) return sz[a] > sz[b];
		return md[a] > md[b];
	});
	vi suf((int)E[x].size() + 2);
	for (int i = (int)E[x].size() - 1; i >= 0; --i) {
		suf[i] = suf[i + 1] + sz[E[x][i]];
	}	
	R(j, 0, sz[x]) {
		mx[j] = -1e8;
		dp[x][j] = -1e8;
	}
	mx[0] = 0;
//	cout << x << " : " << endl;
	for (int i = 0; i < E[x].size(); ++i) {
		int v = E[x][i];
		R(j, 0, sz[x]) {
			tmp[j] = mx[j];
			if (j) mx[j] = -1e8;
			else mx[j] = 0;
		}
		R(j, 0, sz[x]) {
			R(k, 0, sz[v]) {
				mx[max(j, k)] = max(dp[v][k] + tmp[j], mx[max(j, k)]);
			}
		}
		int t = suf[i + 1];
		R(j, 0, sz[x]) {
			dp[x][j + t + 1] = max(dp[x][j + t + 1], mx[j] + j + t + 2);
		}
	}
//	reverse(E[x].begin(), E[x].end());
	sort(E[x].begin(), E[x].end(), [&](int a, int b) {
		return wr[a] > wr[b];
	});
	for (int i = (int)E[x].size() - 1; i >= 0; --i) {
		suf[i] = suf[i + 1] + sz[E[x][i]];
	}	
	R(j, 0, sz[x]) {
		mx[j] = -1e8;
	}
	mx[0] = 0;
//	cout << x << " : " << endl;
	for (int i = 0; i < E[x].size(); ++i) {
		int v = E[x][i];
		R(j, 0, sz[x]) {
			tmp[j] = mx[j];
			if (j) mx[j] = -1e8;
			else mx[j] = 0;
		}
		R(j, 0, sz[x]) {
			R(k, 0, sz[v]) {
				mx[max(j, k)] = max(dp[v][k] + tmp[j], mx[max(j, k)]);
			}
		}
		int t = suf[i + 1];
//		cout << t << endl;
		R(j, 0, sz[x]) {
//			cout << j << ' ' << mx[j] << ' ' << j + t  + 1 << endl;
			dp[x][j + t + 1] = max(dp[x][j + t + 1], mx[j] + j + t + 2);
		}
	}
	
	
	if (!E[x].size()) {
		dp[x][0] = 1;
	}
	
	R(j, 0, sz[x]) {
		wr[x] = max(wr[x], dp[x][j]);
	}
//	R(i, 0, sz[x]) {
//		cout << x << ' ' << i << ' ' << dp[x][i] << endl;
//	}
//	if (x == 2) exit(0);
}
void solve() {
	cin >> n >> m;
	R(i, 2, n) {
		int pa; cin >> pa;
		E[pa].pb(i);
	}
	init(1);
	R(i, 1, n) {
//		cout << i << ' ' << md[i] << endl;
		sort(E[i].begin(), E[i].end(), [&](int x, int y) {
			return sz[x] > sz[y];
		});
	}
	dfs(1);
	int ans = 0;
	R(i, 0, n) {
		ans = max(ans, dp[1][i]);
	}
	cout << ans << '\n';
	R(i, 1, n) {
		E[i].clear();
		sz[i] = 0;
	}
	memset(dp, 0, sizeof dp);
}
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios :: sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int T; cin >> T;
	while (T--) {
		solve();
	}
	return 0;
}

