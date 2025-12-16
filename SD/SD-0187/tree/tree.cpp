#include <iostream>
#include <vector>
#define int long long
const int N = 8005;
int T;
int n, m;
int ans;
int v[N];
int f[N];
bool vis[N][N];
std::vector<int> g[N];
inline int read() {
	int x = 0, f = 1;
	char ch = getchar();
	while (ch < '0' || ch > '9') {
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9') {
		x = (x << 3) + (x << 1) + (ch ^ 48);
		ch = getchar();
	}
	return x * f;
}

inline void write(int x) {
	if (x < 0) putchar('-'), x = -x;
	if (x > 9) write(x / 10);
	putchar(x % 10 + '0');
}

void calc(int u, int fa) {
	vis[u][v[u]] = true;
	for (auto v : g[u]) {
		if (v == fa) continue;
		calc(v, u);
		for (int i = 0; i <= n; i++) 
			if (vis[v][i]) vis[u][i] = true;
	} 
	for (int i = 0; i <= n; i++) 
		if (!vis[u][i]) {
			f[u] = i;
			break;
		}
}

void dfs(int c) {
	if (c == n + 1) {
		int sum = 0;
		for (int i = 1; i <= n; i++) 
			for (int j = 0; j <= n; j++) 
				vis[i][j] = f[i] = 0;
		calc(1, 0);
		for (int i = 1; i <= n; i++) 
			sum += f[i];
		ans = std::max(ans, sum);
		return;
	}
	for (int i = 0; i < n; i++) {
		v[c] = i;
		dfs(c + 1);
	}
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	T = read();
	while (T--) {
		ans = 0;
		n = read(), m = read();
		for (int i = 1; i <= n; i++) 
			g[i].clear();
		for (int i = 2; i <= n; i++) {
			int x = read();
			g[i].push_back(x);
			g[x].push_back(i);  
		} 
		dfs(1);
		write(ans);
		putchar('\n');
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
