#include <bits/stdc++.h>

template <typename type>
inline void read(type &x) {
	x = 0; int ch = getchar(); bool flag(false);
	while (!isdigit(ch)) flag = ch == '-', ch = getchar();
	while (isdigit(ch)) x = (x << 1) + (x << 3) + (ch & 15), ch = getchar();
	flag ? x = -x : 0;
}
template <typename type>
inline void write(type x, bool mode = 1) {
	x < 0 ? putchar('-'), x = -x : 0; static int stack[40], top(0);
	do stack[++top] = x % 10, x /= 10; while (x);
	while (top) putchar(stack[top--] | 48);
	mode ? putchar('\n') : putchar(' ');
}

using ll = long long;
using ull = unsigned long long;
using uint = unsigned int;

using namespace std;

constexpr int MaxN = 8e3 + 10;

int n, m;
int fa[MaxN];
int siz[MaxN];

int f[20][1 << 20];
bool g[20][1 << 20];

int nf[1 << 20];
bool ng[1 << 20];

int get(int S) {
	for (int i = 0; i <= n; i++) if (((S >> i) & 1) == 0)
		return i;
	return 0;
}

inline void solve() {
	read(n), read(m);
	for (int i = 2; i <= n; i++)
		read(fa[i]);
	
	for (int i = 1; i <= n; i++)
		siz[i] = 1;
	for (int i = n; i >= 2; --i)
		siz[fa[i]] += siz[i];
	
	memset(f, 0, sizeof f);
	memset(g, 0, sizeof g);
	for (int i = 1; i <= n; i++)
		for (int j = 0; j < n; j++)
			g[i][1 << j] = true;
	
	for (int i = n; i >= 2; --i) {
		memset(nf, 0, (1 << n) << 2);
		memset(ng, 0, (1 << n) << 2);
		for (int S = (1 << n) - 1; ~S; --S) if (g[i][S]) {
			f[i][S] += get(S);
			for (int T = (1 << n) - 1; ~T; --T) if (g[fa[i]][T]) {
				ng[S | T] = true;
				nf[S | T] = max(nf[S | T], f[i][S] + f[fa[i]][T]);
			}
		}
		for (int S = 0; S < (1 << n); S++) {
			f[fa[i]][S] = nf[S];
			g[fa[i]][S] = ng[S];
		}
	}
	
	int ans = 1;
	for (int S = 0; S < (1 << n); S++) if (g[1][S])
		ans = max(ans, f[1][S] + get(S));
	
	write(ans);
}

signed main() {
	
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	int T; read(T);
	while (T--) solve();
}

/*

时针停留在相逢的前一秒
凝视每件事的空白
等待缝隙，被缺失章节填满
等某个人回来

shi zhen ting liu zai xiang feng de qian yi miao
ning shi mei jian shi de kong bai
deng dai feng xi bei que shi zhang jie tian man
deng mou ge ren hui lai

*/


