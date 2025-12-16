#include <bits/stdc++.h>
using namespace std;
const int N = 8005;

int T, n, m, fa[N], siz[N], dep[N], son[N], f[N][2];
int tot, head[N], ver[N], nxt[N], ans;
void add(int x, int y) {
	ver[++tot] = y, nxt[tot] = head[x], head[x] = tot;
}
void dfs1(int x) {
	siz[x] = 1, dep[x] = dep[fa[x]] + 1;
	for (int i = head[x]; i; i = nxt[i]) {
		int y = ver[i];
		if (y == fa[x]) continue;
		dfs1(y);
		siz[x] += siz[y];
		if (siz[y] > siz[son[x]]) son[x] = y;
		
	}
}
int son1(int x) {
	if (son[x]) son1(son[x]);
	return f[x][1] = siz[x] + f[son[x]][1];
}
void dfs(int x) {
	if (head[x] == 0) {	f[x][0] = 1; return; }
	for (int i = head[x]; i; i = nxt[i]) {
		int y = ver[i];
		dfs(y);
		if (f[x][1] - siz[y] + f[y][0] > f[x][1]) 
			f[x][0] = f[x][1] - siz[y] + f[y][1], f[x][1] -= f[y][1];
		else f[x][0] = f[x][1];
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> T;
	while (T--) { //duoce!
		tot = 0;
		memset(f, 0, sizeof f);
		memset(head, 0, sizeof head);
		cin >> n >> m;
		for (int i = 2; i <= n; i++) {
			cin >> fa[i];
			add(fa[i], i);
		}
		if (m == n - 1) { cout << (1 + n) * n / 2 << '\n'; continue; }
		dfs1(1); 
		son1(1); ans = f[1][1];
		dfs(1);
		cout << max(ans, f[1][0]) << '\n';
	}
	return 0;
}
