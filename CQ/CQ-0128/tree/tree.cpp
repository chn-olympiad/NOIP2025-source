/*luogu@koukilee 我要退役了，可以去洛谷看看我的游记喵*/
#include <bits/stdc++.h>

typedef long long i64; typedef int i32;

const i64 MAXN = 1010100, INF = 992009100720100812, N = 410;

inline void read (i64& x) {scanf ("%lld", &x); }
inline void print (i64 x) {printf ("%lld", x);}
inline void put (i64 x) {print (x), putchar ('\n');}

/*
	别急
	怎么这么熟悉呢，发现子节点选更小的一定不劣，尽量让子节点选小的？ 
	钦定 f_{i, j} 表示 i 的子树构成了 0 ~ j，那么 mex 是 j + 1 的最优方案，还剩下多少个没用也可以快速球出来
	然后随便怎么做一下转移一下？复杂度不清楚，那正确性呢？ 
	
*/

i64 T, n, m, f[N][N], size[MAXN], ans, g[N][N], tag[MAXN];
std::vector <i64> G[MAXN];
 
inline void init () {
	ans = 0;
	for (i32 i = 1; i <= n; i++) {
		G[i].clear ();
		for (i32 j = 0; j <= n; j++) f[i][j] = g[i][j] = 0;
	}
}

void dfs (i64 u) {
	size[u] = 1; /*初始化，可以在 0 这个位置放，整体下标挪一下防止出现负数*/
	
	for (auto it : G[u]) 
		dfs (it), size[u] += size[it];
	
	for (i32 i = 0; i <= n; i++) tag[i] = 0;
	
	i64 sum = 0, fla = 0;
	for (auto it : G[u]) {
		for (i32 j = 0; j <= n; j++) 
			g[u][j] = f[u][j];
		sum += size[it];
		
		if (!fla) {
			for (i32 j = 0; j <= sum; j++)
				f[u][j] = f[it][j];
			fla = 1;
			continue;
		}
		
		for (i32 j = 0; j <= sum; j++) { /*枚举当前点能变成的 mex*/
			for (i32 k = 0; k <= size[it]; k++) { /*枚举子节点能变成的 mex*/
				i64 siz = size[it] - k, v = std::max (j, k); /*子节点剩下多少个位置，合并之后的 mex*/
				for (i32 w = v; w <= v + siz && w <= sum; w++) {/*多分配一点，成为 mex*/
					if (g[u][j] || j == 0)
						f[u][w] = std::max (f[u][w], g[u][j] + f[it][k])/*权值先不放上来*/, tag[w] = 1; 
				}
			}
		}
	}
	
//	put (u); 
//	for (i32 i = 0; i <= n; i++) {
//		print (f[u][i]), putchar (' ');
//	}
//	putchar ('\n');
	
	for (i32 i = size[u]; i; i--) {
		if (tag[i] || i == 1) f[u][i] += i; 
		if (f[u][i - 1]) f[u][i] = std::max (f[u][i], f[u][i - 1] + i);
		/*不填，留着*/
	}
	
	
} 
 
int main () {
	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);
	read (T);
	
	while (T--) {
		read (n), read (m); init ();
		
		for (i32 i = 2; i <= n; i++) {
			i64 x; read (x);
			G[x].push_back (i);
		}
		
		dfs (1);
		
		for (i32 i = 1; i <= n; i++) ans = std::max (ans, f[1][i]);
		
		put (ans);
	}
	return 0;
}

/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

1
13 12
1 1 3 4 5 5 7 7 9 9 6 12

*/
