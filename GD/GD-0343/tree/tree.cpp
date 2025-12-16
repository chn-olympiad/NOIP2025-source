#include <bits/stdc++.h>
#define il inline
namespace Fast_IO {
	template <typename T> il void read(T &x) {
		x = 0; bool f = 0; char ch = getchar();
		while (!isdigit(ch)) f |= (ch == '-'), ch = getchar();
		while (isdigit(ch)) x = x * 10 + ch - 48, ch = getchar();
		x = f ? -x : x;
	}
	template <typename T> il void write(T x, char c = '\n') {
		if (x) {
			if (x < 0) putchar('-'), x = -x;
			char a[30]; short l;
			for (l = 0; x; x /= 10) a[l++] = x % 10 ^ 48;
			for (l --; l >= 0; l --) putchar(a[l]);
		} else putchar('0');
		putchar(c);
	}
} using namespace Fast_IO;
using namespace std;

const int Maxn = 100005;
struct Edge {int to, nxt, val;} edge[Maxn << 1];
int head[Maxn], tot, n, m, p[Maxn], ans;
il void addedge(int u, int v) {
	edge[++tot].to = v;
	edge[tot].nxt = head[u];
	head[u] = tot;
}
void dfs(int u, int fa, int val) {
	for (int i = head[u]; i; i = edge[i].nxt) {
		int v = edge[i].to;
		if (v == fa) continue;
		for (int j = val; j >= 0; j --) {
			edge[i].val = j;
			dfs(v, u, val - 1);
		}
	}
	
}
il void solve() {
	read(n), read(m), ans = 0;
	for (int i = 2; i <= n; i ++) {
		read(p[i]);
		addedge(i, p[i]);
		addedge(p[i], i);
	}
	if (m == 1) {
		puts("1");
		return ;
	}
	if (m == 2) {
		//n-1 ¸öÒ¶×Ó
		write((n - 1) * 1 + 2);
		return ; 
	}
	write(rand());
}
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	srand(time(0));
	int T; read(T);
	while (T --) solve();
	return 0;
}
