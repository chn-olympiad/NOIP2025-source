#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 8005, M = 805;
int n, m, f[N], sz[N], dep[N];
vector<int> adj[N];
inline void upd(int &x, int y) {
	x = max(x, y);
}
namespace work1 {
struct info {
	int x0;
	vector<int> a;
	void clr() {
		x0 = 0;
		a.clear();
	}
	inline void upd(int k) {
		int sum = 0, cc = 0;
		for (int &x : a) {
			if (x >= k)
				break;
			sum += x;
			++cc;
			x = k;
		}
		x0 += cc * k - sum;
	}
	inline void prt() {
		cerr << x0 << ' ';
		int now = x0;
		for (int x : a) {
			now -= x;
			cerr << now << ' ';
		}
		cerr << '\n';
	}
};
info dp[N][M];
info tmp, g[M][2];
inline void merge(info &x, const info &y) {
	// cerr << x.a.size() << " += " << y.a.size() << '\n';
	x.x0 += y.x0;
	int p = x.a.size(), tmpp = p;
	x.a.resize(p + y.a.size());
	for (int u : y.a)
		x.a[p++] = u;
	inplace_merge(x.a.begin(), x.a.begin() + tmpp, x.a.end());
	// for (int i = 1; i < x.a.size(); i++)
	// 	assert(x.a[i] >= x.a[i - 1]);
}
inline void getmx(info &x, const info &y) {
	int u = x.x0, v = y.x0;
	x.x0 = u;
	int pre = x.x0;
	for (int i = 0; i < x.a.size(); i++) {
		u -= x.a[i], v -= y.a[i];
		int now = max(u, v);
		x.a[i] = pre - now;
		pre = now;
	}
}
void dfs(int p) {
	sz[p] = 1;
	for (int v : adj[p]) {

		dep[v] = dep[p] + 1;
		dfs(v);
		sz[p] += sz[v];
	}
	for (int i = 0; i <= dep[p]; i++) {
		g[i][0].x0 = i + 1;
		g[i][0].a.emplace_back(i + 1);
		g[i][1] = g[i][0];
	}
	for (int v : adj[p]) {		
		for (int i = 0; i <= dep[p]; i++) {
		
	tmp = g[i][0];
			// cerr << p << "->" << v << ' ' << i << ":\n";
			merge(g[i][0], dp[v][0]);
			merge(g[i][1], dp[v][0]);
			merge(tmp, dp[v][i+1]);
			getmx(g[i][1], tmp);
			/*cerr << "?\n";
			g[i][0].prt();
			g[i][1].prt();
			cerr << "?\n";*/
		}
		sz[p] += sz[v];
	}
	for (int i = 0; i <= dep[p]; i++) {
		dp[p][i] = g[i][1];
		dp[p][i].upd(i + 1);
		// cerr << p << ',' << i << ":";
		// dp[p][i].prt();
		g[i][0].clr(), g[i][1].clr();
	}
}
}
namespace work0 {
	const int M = 365;
	int dp[M][M][M];
int g[M][M][2];
void dfs(int p) {
	sz[p] = 1;
	for (int v : adj[p]) {
		dep[v] = dep[p] + 1;
		dfs(v);
		sz[p] += sz[v];
	}
	memset(g, ~0x3f, sizeof(g));
	for (int i = 0; i <= dep[p]; i++) {
		g[i][0][0] = i + 1, g[i][1][0] = 0;
		g[i][0][1] = i + 1, g[i][1][1] = 0;
	}
	int now = 1;
	for (int v : adj[p]) {		
		for (int i = 0; i <= dep[p]; i++) {
			for (int j = now; j; j--) {
				for (int k = sz[v]; ~k; k--)
					upd(g[i][j+k][1], max(g[i][j][1] + dp[v][0][k], g[i][j][0] + dp[v][i+1][k])), 
					upd(g[i][j+k][0], g[i][j][0] + dp[v][0][k]);
			}
		}
		now += sz[v];
	}
	for (int i = 0; i <= dep[p]; i++) {
		for (int j = sz[p]; ~j; j--)
			dp[p][i][j] = g[i][j][1];
		for (int j = sz[p]; j; j--)
			upd(dp[p][i][j-1], dp[p][i][j] + i + 1);
	}
}
}
void work() {
	cin >> n >> m;
	++m;
	for (int i = 1; i <= n; i++) {
		adj[i].clear();
	}
	for (int i = 2; i <= n; i++) {
		cin >> f[i];
		adj[f[i]].emplace_back(i);
	}
	if (n > 360) {
		cerr << "!\n";
		work1::dfs(1);
		cout << work1::dp[1][0].x0 << '\n';
	} else {
		work0::dfs(1);
		cout << work0::dp[1][0][0] << '\n';
	}
}
int main() {
	cin.tie(0)->sync_with_stdio(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	cin >> T;
	while (T--)
		work();
	return 0;
}
