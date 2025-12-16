#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define GL return
#define HF 0

const int N = 20, M = (1 << 13) + 20;

int id, test, n, m, fa[N], f[N][M], tmp[M];
vector<int> edges[N];
ll ans = 0ll;

int mex (int x) {
	if (!(x & 1)) {
		return 0;
	}
	for (int i = 0; i <= n; i++) {
		if (!(x >> i & 1)) {
			return i;
		}
	}
}

void dfs (int x) {
	for (int i = 0; i < n; i++) {
		f[x][1 << i] = 0;
		if (i == 0) {
			f[x][1 << i] = 1;
		}
	}
	int len = edges[x].size();
	for (int i = 0; i < len; i++) {
		int y = edges[x][i];
		dfs(y);
		for (int i = 0; i < 1 << n; i++) {
			tmp[i] = -(1 << 29);
		}
		for (int i = 0; i < 1 << n; i++) {
			if (f[x][i] >= 0) {
				for (int j = 0; j < 1 << n; j++) {
					if (f[y][j] >= 0) {
						tmp[i | j] = max(tmp[i | j], f[x][i] + f[y][j] - mex(i) + mex(i | j));
					}
				}
			}
		}
		for (int i = 0; i < 1 << n; i++) {
			f[x][i] = tmp[i];
		}
	}
}

void solve () {
	ans = 0ll;
	scanf("%d%d", &n, &m);
	for (int i = 1; i <= n; i++) {
		edges[i].clear();
	}
	for (int i = 2; i <= n; i++) {
		scanf("%d", &fa[i]);
		edges[fa[i]].push_back(i);
	}
	for (int i = 1; i <= n; i++) {
		for (int j = 0; j < 1 << n; j++) {
			f[i][j] = -(1 << 29);
		}
	}
	dfs(1);
	for (int i = 0; i < 1 << n; i++) {
		ans = max(ans, 1ll * f[1][i]);
	}
	printf("%lld\n", ans);
	GL;
} 

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	for (scanf("%d", &test); test--; solve());
	GL HF; 
}











































































