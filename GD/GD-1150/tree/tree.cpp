#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 8010;
int T, n, m;
vector<int> G[N], G0[N];
int siz[N], son[N], top[N], fa[N], dep[N], len[N], f[N];
void mdfs(int x, int fath) {
	dep[x] = dep[fath]+1, fa[x] = fath, siz[x] = 1;
	for (int i = 0; i < (int)G[x].size(); i++) {
		int y = G[x][i];
		if (y == fath) continue;
		mdfs(y, x);
		if (!son[x] || siz[y] > siz[son[x]]) son[x] = y;
		siz[x] += siz[y];
	}
}
void dfs(int x, int topx) {
	top[x] = topx; len[x] = 1;
	if (x == topx && x != 1) G0[top[fa[x]]].push_back(x);
	if (son[x]) dfs(son[x], topx), len[x] += len[son[x]];
	for (int i = 0; i < (int)G[x].size(); i++) {
		int y = G[x][i];
		if (y == son[x] || y == fa[x]) continue;
		dfs(y, y);
	}
}
void dp(int x) {
	f[x] = len[x] * (len[x]+1) / 2;
	for (int i = 0; i < (int)G0[x].size(); i++) {
		int y = G0[x][i];
		dp(y);
		f[x] = f[x] + max(f[y], dep[x] * siz[y]);
	}
	//printf("f[%d] = %d len[%d] = %d siz[%d] = %d\n", x, f[x], x, len[x], x, siz[x]);
}
//#define DEBUG
int main() {
	#ifndef DEBUG
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	#endif
	
	scanf("%d", &T);
	while (T--) {
		scanf("%d %d", &n, &m);
		for (int i = 1; i <= n; i++) G[i].clear(), G0[i].clear();
		for (int i = 2; i <= n; i++) {
			int fa; scanf("%d", &fa);
			G[fa].push_back(i);
		}
		dep[0] = -1;
		mdfs(1, 0), dfs(1, 1);
		//for (int i = 1; i <= n; i++)
		//	for (int j = 0; j < (int)G0[i].size(); j++)
		//		printf("%d -> %d\n", i, G0[i][j]);
		dp(1);
		printf("%d\n", f[1]);
	}
	
	#ifndef DEBUG
	fclose(stdin);
	fclose(stdout);
	#endif
	return 0;
}
