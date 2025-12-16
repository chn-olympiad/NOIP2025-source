#include <bits/stdc++.h>
#define int long long
#define maxn 10
using namespace std;
int read() {
	int x = 1, f = 0;
	char ch = getchar();
	while (!isdigit(ch)) {
		if (ch == '-') x = -x;
		ch = getchar();
	}
	while (isdigit(ch)) {
		f = f * 10 + ch - '0';
		ch = getchar();
	}
	return f * x;
}
int T, n, m;
int head[maxn], cnt = 0;
struct edge {
	int to, nxt;
}e[maxn << 1];
void add(int u, int v) {
	e[++cnt].nxt = head[u];
	e[cnt].to = v;
	head[u] = cnt;
}
int val[maxn];
int res = 0;
int use[maxn][maxn];
void dfs2(int u, int fa) {
	use[u][val[u]] = 1;
	for (int i = head[u]; i; i = e[i].nxt) {
		int v = e[i].to;
		if (v == fa) continue;
		dfs2(v, u);
		for (int i = 0; i < n; i++) {
			if(use[v][i]) use[u][i] = 1; 
		}
	}
	for (int i = 0; i < n; i++) {
		if (!use[u][i]) {
			res += i;
			break;
		}
	}
}
int dfs(int now, int k) {
	if (now == n) {
		val[now] = k;
		res = 0;
		memset(use, 0, sizeof(use));
		dfs2(1, 0);
		return res;
	}
	if (now == 0) {
		int ans = 0;
		for (int i = 0; i <= n - 1; i++) {
			ans = max(ans, dfs(1, i));
		}
		return ans;
	}
	val[now] = k;
	int ans = 0;
	for (int i = 0; i <= n - 1; i++) {
		ans = max(ans, dfs(now + 1, i));
	}
	return ans;
}
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	T = read();
	while (T --) {
		n = read(); m = read();
		for (int i = 2; i <= n; i++) {
			int pi = read();
			add(pi, i);
		}
		cout << dfs(0, 0) << endl;
		memset(e, 0, sizeof(e));
		memset(val, 0, sizeof(val));
		memset(head, 0, sizeof(head));
		cnt = 0, res = 0;
	}
	return 0;
}

