#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N = 8005;

int n, m;
int p[N], w[N], x[N], ans = 0, res = 0;
vector<int> G[N];

int mex(int x) {
//	printf("M - %d\n", x);
	for (int i = 0; i <= n; i ++)
		if ((x & (1 << i)) == 0)
			return i;
	return 0;
}

void calc(int u) {
//	puts("C");
	x[u] = w[u];
	for (int i = 0; i < (int)G[u].size(); i ++) {
		int v = G[u][i];
		calc(v);
		x[u] |= x[v];
	}
	res += mex(x[u]);
}

void DFS(int now) {
//	puts("D");
	if (now == n + 1) {
		res = 0;
		memset(x, 0, sizeof x);
		calc(1);
		ans = max(ans, res);
		return;
	}
	for (int i = 0; i < n; i ++) {
		w[now] = (1 << i);
		DFS(now + 1); 
	}
}

void solve() {
	scanf("%d%d", &n, &m);
	for (int i = 2; i <= n; i ++)
	{
		scanf("%d", &p[i]);
		G[p[i]].push_back(i);
	}
	
	if (m == 2) {
		int res = 0, maxx = 0;
		for (int i = 0; i < (int)G[1].size(); i ++) {
			int v = G[1][i];
			
			if (G[v].size() != 0) {
				res += (G[v].size() + 2);
				maxx = max(maxx, (int)G[v].size() + 2);
			} else
				res += 1, maxx = max(maxx, 1);
		}
		res += maxx;
		printf("%d\n", res);
	}
	else {
		ans = 0;
		DFS(1);
		printf("%d\n", ans);
	}
	
	for (int i = 1; i <= n; i ++)
		G[i].clear();
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	int t;
	scanf("%d", &t);
	while (t --)
		solve();
	
	return 0;
} 
