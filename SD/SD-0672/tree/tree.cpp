#include <bits/stdc++.h>
using namespace std;

const int N = 15;
int T, n, m, u, v, ma, a[N], num[N];
bool b[N], vis[N][N];
vector<int> G[N];

void dfs0(int p, int fa, int o) {
	vis[o][a[p]] = 1;
	for(auto to : G[p]) {
		if(to == fa) continue;
		dfs0(to, p, o);
	}
}

int get() {
	memset(vis, 0, sizeof(vis));
	for(int i = 1; i <= n; i++)
		dfs0(i, 0, i);
	int ans = 0;
	for(int i = 1; i <= n; i++) {
		for(int j = 0; j <= n - 1; j++) {
			if(!vis[i][j]) {
				ans += j;
				break;
			}
		}
	}
	return ans;
}

void dfs(int p) {
	if(p == n + 1) {
		ma = max(ma, get());
		return;
	}
	for(int i = 1; i <= n; i++) {
		if(!b[i]) {
			b[i] = 1;
			a[p] = num[i];
			dfs(p + 1);
			b[i] = 0;
		}
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &T);
	while(T--) {
		scanf("%d%d", &n, &m);
		for(int i = 1; i <= n; i++)
			G[i].clear();
		for(int i = 2; i <= n; i++) {
			scanf("%d", &u);
			G[u].push_back(i);
		}
		num[1] = num[2] = 0;
		memset(b, 0, sizeof(b));
		for(int i = 3; i <= n; i++)
			num[i] = i - 2;
		ma = 0;
		dfs(1);
		printf("%d\n", ma);
	}
	return 0;
}
