#include <bits/stdc++.h>
#define debug cerr << "\n--------------debug---------------\n";
using namespace std;
typedef long long LL;
typedef unsigned long long ULL;
typedef pair <LL, LL> PLL;
#define umap unordered_map

const int MAXN = 8005;
LL fa[MAXN], dfn[MAXN], tim, deg[MAXN], dep[MAXN], mex[MAXN], siz[MAXN];
vector <int> G[MAXN];

inline void dfs_dfn(int u) {
	dfn[u] = ++tim;
	siz[u] = 1;
	for (auto v : G[u]) {
		dep[v] = dep[u] + 1;
		dfs_dfn(v);
		siz[u] += siz[v];
	}
}

//bool onl[MAXN];
inline void dfs_sol(int u) {
	if ((LL)G[u].size() == 0) {
//		onl[u] = 1;
		return;
	}
//	if ((LL)G[u].size() == 1) {
//		if (onl[G[u][0]]) {
//			onl[u] = 1;
//		}
//	}
	bool spe = 1;
	for (auto v : G[u]) {
		if (deg[v]) {
			spe = 0;
		}
	}
	if (spe) {
//		LL mmax = 0;
//		for (auto v : G[u]) {
//			dfs_sol(v);
//			mmax = max(mmax, mex[v]);
//		}
//		int idx = mmax;
		int idx = 0;
		for (auto v : G[u]) {
//			mex[v] = (mex[v] == 0 ? idx++ : mex[v]);
			mex[v] = idx++;
		}
		mex[u] = idx++;
		return;
	}
	LL mmax = 0;
	for (auto v : G[u]) {
		dfs_sol(v);
		mmax = max(mmax, mex[v]);
	}
	mex[u] = mmax + 1;
}

int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T; cin >> T;
	while (T--) {
		LL N, M; cin >> N >> M;
		for (int i = 1; i <= N; ++i) {
			G[i].clear();
			fa[i] = dfn[i] = mex[i] = deg[i] = dep[i] = siz[i] = 0;
		}
		bool flag = 1;
		for (int i = 2; i <= N; ++i) {
			cin >> fa[i];
			if (fa[i] != i + 1) {
				flag = 0;
			}
			G[fa[i]].push_back(i);
			++deg[fa[i]];
		}
		if (flag) {
			cout << ((N + 1) * N >> 1) << '\n';
			continue;
		}
		tim = 0;
		dep[1] = 0;
		dfs_dfn(1);
		dfs_sol(1);
//		for (int i = 1; i <= N; ++i) {
//			cerr << mex[i] << ' ';
//		}
//		cerr << '\n';
		LL ans = 0;
		for (int i = 1; i <= N; ++i) {
			if (deg[i]) {
				ans += mex[i] + 1;
			}
			else {
				ans += (mex[i] == 0);
			}
		}
		cout << ans << '\n';
	}
	return 0;
}

/*

*/
