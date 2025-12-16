#include <bits/stdc++.h>
#ifdef LOCAL
#define debug(x) x
#else
#define debug(x)
#endif
#include <set> 


using namespace std;
using ll = long long;
int n,m;
vector<int> edges[300010];
int fa[300010];
int val[300010];
ll ans = 0;

set<int> gset(int x) {
	set<int> tmp;
	tmp.insert(val[x]);
	for (auto y: edges[x]) {
		set<int> Ol = gset(y);
		for (auto z: Ol) tmp.insert(z);
	}
	return tmp;
}

void calc(int x) {
	ll pans = 0;
	for (int i=1;i<=n;i++) {
		set<int> res = gset(i);
		int mex = 0;
		for (auto i: res) {
			if (i == mex) mex++;
			else break;
		}
		pans += mex;
	}
	ans = max(ans, pans);
}

void dfs(int x) {
	if (x == n+1) {
		calc(1);
		return;
	}
	for (int i = 0; i <= n;i++) {
		val[x] = i;
		dfs(x+1);
	}
}

void solve() {
	ans = 0;
	scanf("%d%d", &n, &m);
	for (int i=2;i<=n;i++) scanf("%d", &fa[i]), edges[fa[i]].push_back(i);
	dfs(1);
	for (int i=1;i<=n;i++) edges[i].clear();
	printf("%lld\n", ans);
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T = 1;
	scanf("%d", &T);
	while (T--) solve();
	return 0;
}
