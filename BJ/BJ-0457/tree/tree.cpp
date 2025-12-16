/**
 * @brief NOIP 2025
 *        Problem C. tree
 * @author BJ-0457    liuli688
*/

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 50;
int T, n, m, sz[N], f[N], fa[N], a[N];
vector<int> G[N];

void dfs1(int u, int ffa) {
	sz[u] = 1;
	for (auto v : G[u])
		if (v != ffa) {
			dfs1(v, u);
			sz[u] += sz[v];
			fa[v] = u;
		}
}

int res, ans;
bitset<14> dfs3(int u, int fa) {
    //cerr << u << ' ' << fa << '\n';
	f[u] = 0;
	bitset<14> mex;
	mex[a[u]] = 1;
	for (auto v : G[u])
		if (v != fa) {
			mex |= dfs3(v, u);
		}
	for (int i = 0; i <= n; ++i)
		if (!mex[i]) {
			res += i;
			break;
		}
    return mex;
    //throw;
}

void dfs2(int d) {
	if (d == n + 1) {
		res = 0;
		dfs3(1, 0);
		ans = max(ans, res);
		return ;
	}
	for (int i = sz[d] - 1; i < sz[fa[d]]; ++i) {
		a[d] = i;
		dfs2(d + 1);
	}
}

signed main() {
	cin.tie(nullptr) -> sync_with_stdio(false);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	for (cin >> T; T--; ) {
		cin >> n >> m;
		for (int i = 1; i <= n; ++i)
            G[i].clear();
		for (int i = 2, v; i <= n; ++i) {
			cin >> v;
			G[i].push_back(v);
			G[v].push_back(i);
			//++deg[i];
			//++deg[v];
		}
		ans = 0;
		dfs1(1, 0);
		sz[0] = n + 100;
		dfs2(1);
		cout << ans << '\n';
	}
	return 0;
}

/// passwd: !noip@Nov29,2025:dream
