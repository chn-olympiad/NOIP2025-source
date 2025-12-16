#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll N = 8005;
ll T, n, m, p[N], son[N], d[N], siz[N], dp[N], val[N];
vector<int> G[N];
void dfs(int u) {
	siz[u] = 1;
	if (son[u] == 0) {
		val[u] = 1;
		dp[u] = 1;
		return;
	}
	ll res = 0, mxsiz = 0, hvson = 0;
	for (auto v: G[u]) {
		dfs(v);
		siz[u] += siz[v];
		res += dp[v];
		//cout << u << " <- " << v << "\n";
		//cout << "val[" << u << "] <- " << val[v] + 1 << "\n";
		val[u] = max(val[u], val[v] + 1);
		if (val[v] > mxsiz) {
			hvson = v;
			mxsiz = val[v];
		}
	}
	//cout << "val[" << u << "] = " << val[u] << "\n";
	res += val[u];
	//res += mxsiz + 1;
	for (auto v: G[u]) {
		if (v == hvson) continue;
		if ((d[u] + 1) * siz[v] > dp[v]) {
			//cout << "val[" << u << "] += " << siz[v] << "\n";
			val[u] += siz[v];
			res = res - dp[v] + siz[v];
		}
	}
	dp[u] = res;
}
void solve() {
	dfs(1);
	//for (int i = 1; i <= n; i ++)
		//cout << "VAL[" << i << "] = " << val[i] << "\n";
	//for (int i = 1; i <= n; i ++)
		//cout << "DP[" << i << "] = " << dp[i] << "\n";
	cout << dp[1] << "\n";
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i ++) {
			d[i] = 0;
			dp[i] = 0;
			son[i] = 0;
			val[i] = 0;
			G[i].clear();
		}
		for (int i = 2; i <= n; i ++) {
			cin >> p[i];
			G[p[i]].push_back(i);
			son[p[i]] ++;
			d[i] = d[p[i]] + 1;
		}
		if (m == 1) {
			cout << n + 1 << "\n";
		} else if (m == 2) {
			ll ans = 0, cnt = 0;
			for (int i = 2; i <= n; i ++) {
				if (d[i] != 1) continue;
				if (son[i] == 0) {
					ans ++;
				} else {
					ans += son[i] + 2;
				}
				cnt = max(cnt, son[i]);
			}
			ans += cnt + 2;
			cout << ans << "\n";
		} else {
			solve();
		}
	}
	return 0;
}
