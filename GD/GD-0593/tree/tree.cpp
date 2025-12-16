#include <cstdio>
#define isdigit(c) (c >= '0' && c <= '9')
using namespace std;
const int N = 8e3 + 5;
inline void read(int &x) {
	x = 0; int y = 1; char c = getchar();
	while (!isdigit(c)) {if (c == '-') y = -1; c = getchar();}
	while (isdigit(c)) x = (x << 3) + (x << 1) + (c ^ 48), c = getchar();
	x *= y;
}
inline void write(int x) {
	if (x < 0) putchar('-'), x = -x;
	if (x > 9) write(x / 10);
	putchar(x % 10 ^ 48);
}
int T, n, m, fa[N], sz[N];
struct Edge {
	int to, nxt;
} e[N << 1];
int head[N], cnt, dp[N][N];
void add(int u, int v) {
	e[++cnt] = {v, head[u]};
	head[u] = cnt;
}
void dfs(int u) {
	sz[u] = 1;
	for (int i = head[u], v; i; i = e[i].nxt) {
		v = e[i].to;
		if (v != fa[u]) {
			dfs(v);
			sz[u] += sz[v];
		}
	}
	for (int i = 1; i < sz[u]; i++) 
}
int main() {
	read(T);
	while (T--) {
		read(n), read(m);
		for (int i = 1; i <= n; i++) head[i] = 0;
		cnt = 0;
		for (int i = 2; i <= n; i++) read(fa[i]), add(i, fa[i]), add(fa[i], i);
		
	}
	return 0;
}
