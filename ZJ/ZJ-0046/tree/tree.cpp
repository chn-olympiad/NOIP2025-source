#include <bits/stdc++.h>
#define INF 0x3f3f3f3f
#define INF_LL 0x3f3f3f3f3f3f3f3f
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int N = 8000 + 5;

int nxt[N << 1], to[N << 1], hd[N], edc;
void addedge(int x, int y) {
	++edc;
	to[edc] = y;
	nxt[edc] = hd[x];
	hd[x] = edc;
}

int n, m;

int dep[N];

vector<vector<ll>> dp[N];
void calc(int u) {
	for (int i = hd[u]; i; i = nxt[i]) {
		int v = to[i];
		dep[v] = dep[u] + 1;
		calc(v);
	}
	for (int i = 1; i <= m; ++i) {
		for (int j = 1; j <= dep[u]; ++j) {
			ll mx = 0, sum = 0;
			for (int k = hd[u]; k; k = nxt[k]) {
				int v = to[k];
				sum += dp[v][i][dep[u] + 1];
				if (dep[u] - j + 1 == i && i != m) {
					mx = max(mx, dp[v][i + 1][j] - dp[v][i][dep[u] + 1]);
				}
				else {
					mx = max(mx, dp[v][i][j] - dp[v][i][dep[u] + 1]);
				}
			}
			dp[u][i][j] = sum + mx + i;
		}
	}
}

void solve() {
	cin >> n >> m;
	++m;
	for (int i = 1; i <= n; ++i) {
		hd[i] = 0;
		dp[i].resize(m + 2);
		for (int j = 0; j <= m + 1; ++j) {
			dp[i][j].resize(m + 2);
		}
	}
	edc = 0;
	for (int i = 2, x; i <= n; ++i) {
		cin >> x;
		addedge(x, i);
	}
	dep[1] = 1;
	calc(1);
	cout << dp[1][1][1] << '\n';
}

int main() {
	assert(freopen("tree.in", "r", stdin));
	assert(freopen("tree.out", "w", stdout));

	cin.tie(0), cout.tie(0);
	ios::sync_with_stdio(0);

	int T;
	cin >> T;
	while (T--) {
		solve();
	}

	return 0;
}