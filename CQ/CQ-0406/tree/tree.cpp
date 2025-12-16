#include <bits/stdc++.h>
using namespace std;

int T, n, m, f[8010], c[8010], dp[8010], t[8010], ans, sz[8010];
vector<int> edge[8010];

int MEX(int x){
	for (int i = 0; i <= n; i++, x /= 2)
		if (!(x & 1))
			return i;
	return n;
}

inline void dfs(int x){
	if (x == n + 1){
		for (int x = n; x; x--){
			t[x] = dp[x] = 0;
			for (auto y : edge[x])
				dp[x] += dp[y], t[x] |= t[y];
			t[x] |= (1 << c[x]);
			dp[x] += MEX(t[x]);
		}
		ans = max(ans, dp[1]);
		return;
	}
	for (int i = 0; i < n; i++)
		c[x] = i, dfs(x + 1);
}

int main(){
	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);
	scanf ("%d", &T);
	for (; T--; ){
		scanf ("%d%d", &n, &m);
		for (int i = 1; i <= n; i++)
			edge[i].clear();
		for (int i = 2; i <= n; i++)
			scanf ("%d", &f[i]), edge[f[i]].push_back(i);
		if (n <= 7){
			dfs(1);
			printf ("%d\n", ans);
			continue;
		}
		for (int x = n; x; x--){
			sz[x] = 1;
			for (auto y : edge[x])
				sz[x] += sz[y];
		}
		int ma = 0;
		for (auto i : edge[1])
			ma = max(ma, sz[i]);
		printf ("%d\n", max(1 + ma + n, n - 1 + (int)edge[1].size() + ma + 1));
	}
	return 0;
}
