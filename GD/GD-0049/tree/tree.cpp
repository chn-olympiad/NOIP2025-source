#include <bits/stdc++.h>
using namespace std;
using LL = long long;
using ULL = unsigned long long;
mt19937 rnd(chrono::steady_clock::now().time_since_epoch().count());
namespace FastIO {
	char gc() {
		static char buf[1 << 20], *p1, *p2;
		if (p1 == p2) p1 = buf, p2 = buf + fread(buf, 1, 1 << 20, stdin);
		return p1 == p2 ? EOF : *(p1++); 
	}
	template <typename T> void read(T &x) {
		char ch; bool op = 0; x = 0;
		do ch = gc(), op |= ch == '-'; while (ch < '0' || ch > '9');
		do x = x * 10 + (ch & 15), ch = gc(); while (ch >= '0' && ch <= '9');
		if (op) x = -x;
	}
	template <typename T, typename ...U> void read(T &x, U &...y) { read(x), read(y...); }
	template <typename T> void write(T x, char ed = '\n') {
		static int stk[100]; int tp = 0;
		if (x < 0) putchar('-'), x = -x;
		do stk[++tp] = x % 10, x /= 10; while (x);
		for (; tp; --tp) putchar(stk[tp] | 48);
		putchar(ed);
	}
	template <typename T, typename ...U> void write(T x, U ...y) { write(x, ' '), write(y...); }
}
using namespace FastIO;
bool Mst;
const int MAXN = 365;
LL f[MAXN][MAXN][MAXN], t1[MAXN], t2[MAXN], g[MAXN];
int n, fa[MAXN], siz[MAXN];
vector<int> son[MAXN];
bool Med;
void dfs(int x) {
	siz[x] = 1;
	f[x][0][1] = 0;
	for (int y : son[x]) dfs(y);
	sort(son[x].begin(), son[x].end(), [&](int x, int y) { return siz[x] < siz[y]; });
	for (int y : son[x]) {
		int mxl = siz[x] + siz[y];
		memset(t1, 0xc0, (mxl + 1) << 3);
		memset(t2, 0xc0, (mxl + 1) << 3);
		for (int t = 0; t <= mxl; ++t) {
			for (int k = 0; k <= siz[x]; ++k) t1[k] = max(t1[k], f[x][t][k]);
			for (int k = 0; k <= siz[y]; ++k) t2[k] = max(t2[k], f[y][t][k]);
			memset(g, 0xc0, (mxl + 1) << 3);
			for (int i = 0; i <= siz[x]; ++i)
				for (int j = 0; j <= siz[y]; ++j)
					g[i + j] = max({g[i + j], t1[i] + f[y][t][j], f[x][t][i] + t2[j]});
			for (int i = 0; i <= mxl; ++i) f[x][t][i] = g[i]; 
		}
		siz[x] += siz[y];
	}
	for (int t = siz[x]; ~t; --t)
		for (int i = 0; i <= siz[x]; ++i) 
			for (int j = 0; j <= t && j <= siz[x] - i; ++j) 
				f[x][t][i] = max(f[x][t][i], f[x][t - j][i + j] + t);
}

int main() {
	assert(freopen("tree.in", "r", stdin));
	assert(freopen("tree.out", "w", stdout));
	fprintf(stderr, "%f\n", (&Mst - &Med) / 1048576.0);
	int T; read(T); while (T--) {
		int K; 
		read(n, K);
		for (int i = 1; i <= n; ++i) son[i].clear();
		for (int i = 2; i <= n; ++i) read(fa[i]), son[fa[i]].push_back(i);
		memset(f, 0xc0, sizeof f);
		dfs(1);
		LL ans = 0xc0c0c0c0c0c0c0c0;
		for (int t = 0; t <= n; ++t)
			for (int i = 0; i <= n; ++i) ans = max(ans, f[1][t][i]); 
		write(ans);
	}
	return 0;
}
