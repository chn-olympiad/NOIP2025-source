#include <bits/stdc++.h>
using namespace std;

const int N = 8010;
int t, n, m,ans;
int vis[N], ischos[N];
int head[N], nxt[N<<1], to[N<<1], tot;
void add(int x, int y) {
	to[++tot] = y;
	nxt[tot] = head[x];
	head[x] = tot;
}
int cnt[N], sum;
void check(int u, int fa) {
	for (int i = head[u]; i; i = nxt[i]) {
		int y = to[i];
		if (y == fa) continue;
		check(y, u);
	}
	cnt[ischos[u]-1] = 1;
	for (int j = 0; j <= n; j++) {
		if (!cnt[j]) {
			sum += j;
			break;
		}
	}
}
void dfs(int depth) {
	if (depth == n+1) {
		sum = 0;
		check(1, 0);
		ans = max(ans, sum);
		return ;
	}
	for (int i = 1; i <= n; i++) {
		if (!vis[i]) {
			vis[i] = 1;
			ischos[depth] = i;
			dfs(depth+1);
			vis[i] = 0;
		}
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while (t--) {
		scanf("%d%d", &n, &m);
		for (int i = 1; i <= n; i++) {
			head[i] = 0;
		}
		tot = 0;
		for (int x, i = 2; i <= n; i++) {
			scanf("%d", &x);
			add(i, x);
			add(x, i);
		}
		if (m <= 2) {
			printf("%d\n", n+1);
		} else {
			dfs(1);
			printf("%d\n", ans);
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
