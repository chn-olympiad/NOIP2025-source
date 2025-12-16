#include <bits/stdc++.h>
typedef long long LL;
typedef std::pair<int, int> pii;
#define MP std::make_pair
#define fi first
#define se second
LL read()
{
	LL s = 0; int c = getchar(), f = 1;
	for (; !isdigit(c); c = getchar()) f ^= (c == '-');
	for (; isdigit(c); c = getchar()) s = s * 10 + (c ^ 48);
	return f ? s : -s;
} 
template<typename T> void write(T x, char end = '\n')
{
	if (x < 0) putchar('-'), x = -x;
	static int d[100]; int cur = 0;
	do { d[++cur] = x % 10; } while (x /= 10);
	while (cur) putchar(48 ^ d[cur--]);
	putchar(end);
}
const int inf = 0x3f3f3f3f;
const LL INF = 0x3f3f3f3f3f3f3f3fll;
template<typename T> void Fmax(T &x, T y){ if (x < y) x = y; }
template<typename T> void Fmin(T &x, T y){ if (y < x) x = y; }
const int MAXN = 8005;
int n, fa[MAXN], H, dep[MAXN];
std::vector<int> e[MAXN];
std::vector<std::vector<int> > f[MAXN][2];
void dfs(int x)
{
	dep[x] = dep[fa[x]] + 1;
	for (int y : e[x]) dfs(y);
	f[x][0] = std::vector<std::vector<int> >(dep[x] + 1, std::vector<int>(dep[x] + 1, 0));
	f[x][1] = std::vector<std::vector<int> >(dep[x] + 1, std::vector<int>(dep[x] + 1, ~inf));
	for (int y : e[x])
		for (int mx = 1; mx <= dep[x]; mx++)
		{
			for (int i = 1; i <= dep[x]; i++)
			{
				int v = std::max(f[y][0][mx][i], f[y][1][mx][1]);
				Fmax(f[x][1][mx][i], f[x][1][mx][i] + v);
				Fmax(f[x][1][mx][i], f[x][0][mx][i] + f[y][1][std::max(mx, i + 1)][i + 1]);
				Fmax(f[x][0][mx][i], f[x][0][mx][i] + v);
			}
		}
	for (int mx = 1; mx <= dep[x]; mx++)
		for (int i = 1; i <= mx; i++)
			f[x][0][mx][i] += mx, f[x][1][mx][i] = std::max(f[x][0][mx][i], f[x][1][mx][i] + mx);
//	printf("-------- %d --------\n", x);
//	for (int i = 1; i <= dep[x]; i++) printf("%d%c", f[x][0][i], " \n"[i == dep[x]]);
//	for (int i = 1; i <= dep[x]; i++) printf("%d%c", f[x][1][i], " \n"[i == dep[x]]);
//	printf("--------------------\n");
}
void mian()
{
	n = read(), H = read();
	for (int i = 2; i <= n; i++)
		e[fa[i] = read()].push_back(i);
	dfs(1);
	write(f[1][1][1][1]);
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	for (int Tcnt = read(); Tcnt--; )
	{
		mian();
		for (int i = 1; i <= n; i++) e[i].clear();
	}
	return 0;
}
