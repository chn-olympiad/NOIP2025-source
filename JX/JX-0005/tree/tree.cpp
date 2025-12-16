#include <bits/stdc++.h>
using namespace std;
char *p1, *p2, buf[1 << 20];
#define gc() (p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, 1 << 20, stdin), p1 == p2) ? EOF : *p1 ++)
template <typename T> inline void read(T &u) {
	u = 0; bool fl = 0; char c = gc();
	while (!isdigit(c)) fl |= c == '-', c = gc();
	while (isdigit(c)) u = (u << 3) + (u << 1) + (c ^ 48), c = gc();
	if (fl) u = ~(u - 1);
}
template <typename T> inline void write(T u) {
	static int stk[40], top = 0; if (u < 0) putchar('-'), u = ~(u - 1);
	while (u) stk[++ top] = u % 10, u /= 10;
	if (!top) putchar('0');
	while (top) putchar(stk[top --] ^ 48);
	return putchar('\n'), void();
}
const int N = 8005;
vector <int > G[N];
int col[N], n, m, ans, res;
const int M = 13;
bitset <M > c[M];
inline void get_res(int u) {
	c[u] = 0; c[u][col[u]] = 1;
	for (auto v : G[u]) get_res(v), c[u] |= c[v];
	int w = n;
	for (int j = 0; j < n; ++ j) if (!c[u][j]) { w = j; break;}
	res += w;
}
inline void dfs(int u) {
	if (u == n + 1) {
		res = 0; get_res(1);
		ans = max(res, ans);
		return ;
	}
	for (int i = 0; i < n; ++ i) col[u] = i, dfs(u + 1);
}
inline void solve() {
	read(n), read(m), ans = 0;
	for (int i = 1; i <= n; ++ i) vector <int>().swap(G[i]);
	for (int i = 2, f; i <= n; ++ i) read(f), G[f].emplace_back(i);
	dfs(1);
	write(ans);
}
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T; read(T); while (T --) solve();
}