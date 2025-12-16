// Think twice, code once.
#include <cstdio>
#include <string>
#include <cassert>
#include <cstring>
#include <iostream>
#include <algorithm>
#define eputchar(c) putc(c, stderr)
#define eprintf(...) fprintf(stderr, __VA_ARGS__)
#define eputs(str) fputs(str, stderr), putc('\n', stderr)
using namespace std;

int T, n, m, depth[8005];
struct graph {
	int tot, hd[8005];
	int nxt[8005], to[8005];

	void clear() {tot = 0; memset(hd, 0, sizeof(hd)); return;}
	void add(int u, int v) {
		nxt[++tot] = hd[u];
		hd[u] = tot;
		to[tot] = v;
		return;
	}
} g;

namespace Subtask1 {
	long long dp[365][365][365], sum[365][365];
	void dfs(int now) {
		for (int i = 1; i <= m; i++)
			for (int j = 1; j <= i; j++) dp[now][i][j] = sum[now][i] = 0;
		for (int i = g.hd[now]; i; i = g.nxt[i]) {
			depth[g.to[i]] = depth[now] + 1;
			dfs(g.to[i]);
			for (int j = 1; j <= depth[now]; j++) sum[now][j] += dp[g.to[i]][j][1];
		}
		for (int i = 1; i <= depth[now]; i++)
			for (int j = 1; j <= i; j++) dp[now][i][j] = sum[now][i];
		for (int i = g.hd[now]; i; i = g.nxt[i])
			for (int j = 1; j <= depth[now]; j++)
				for (int k = 1; k <= j; k++)
					dp[now][j][k] =
						max(dp[now][j][k], sum[now][j] - dp[g.to[i]][j][1] + dp[g.to[i]][j + (j == k)][k + 1]);
		for (int i = 1; i <= depth[now]; i++)
			for (int j = 1; j <= i; j++) dp[now][i][j] += i;
		return;
	}
	void solve() {
		dfs(1);
		printf("%lld\n", dp[1][1][1]);
		return;
	}
}
namespace Subtask2 {
	long long dp[4005][55][55], sum[4005][55];
	void dfs(int now) {
		for (int i = 1; i <= m; i++)
			for (int j = 1; j <= i; j++) dp[now][i][j] = sum[now][i] = 0;
		for (int i = g.hd[now]; i; i = g.nxt[i]) {
			depth[g.to[i]] = depth[now] + 1;
			dfs(g.to[i]);
			for (int j = 1; j <= depth[now]; j++) sum[now][j] += dp[g.to[i]][j][1];
		}
		for (int i = 1; i <= depth[now]; i++)
			for (int j = 1; j <= i; j++) dp[now][i][j] = sum[now][i];
		for (int i = g.hd[now]; i; i = g.nxt[i])
			for (int j = 1; j <= depth[now]; j++)
				for (int k = 1; k <= j; k++)
					dp[now][j][k] =
						max(dp[now][j][k], sum[now][j] - dp[g.to[i]][j][1] + dp[g.to[i]][j + (j == k)][k + 1]);
		for (int i = 1; i <= depth[now]; i++)
			for (int j = 1; j <= i; j++) dp[now][i][j] += i;
		return;
	}
	void solve() {
		dfs(1);
		printf("%lld\n", dp[1][1][1]);
		return;
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &T);
	while (T--) {
		scanf("%d%d", &n, &m);
		g.clear();
		for (int i = 2; i <= n; i++) {
			int fa;
			scanf("%d", &fa);
			g.add(fa, i);
		}
		depth[1] = 1;
		if (n <= 360 && m <= n - 1) Subtask1::solve();
		else Subtask2::solve();
	}
	return 0;
}