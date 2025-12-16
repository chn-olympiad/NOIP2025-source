/*luogu@koukilee 我要退役了，可以去洛谷看看我的游记喵*/
#include <bits/stdc++.h>

typedef long long i64; typedef int i32; typedef unsigned long long ui64;

const i64 MAXN = 110100, INF = 992009100720100812, N = 3010;

inline void read (i64& x) {scanf ("%lld", &x); }
inline void print (i64 x) {printf ("%llu", x);}
inline void put (i64 x) {print (x), putchar ('\n');}

/*
	
*/

i64 q, n, s[MAXN], Pre[N][N], b[MAXN], que[MAXN], hd, tl, w[MAXN], pl[MAXN][34];

int main () {
	freopen ("query.in", "r", stdin);
	freopen ("query.out", "w", stdout);
	read (n);
	
	for (i32 i = 1; i <= n; i++)
		read (s[i]), b[i] = b[i - 1] + s[i];
	
	if (n <= 3000) {
		for (i32 i = 1; i <= n; i++) {
			i64 sum = 0;
			for (i32 j = i; j <= n; j++) {
				sum += s[j];
				Pre[i][j] = std::max (Pre[i][j - 1], sum);
			}
		}
	} else {
		for (i32 i = 1; i <= n; i++) {
			i64 sum = 0;
			for (i32 j = i, k = 1; j <= std::min (n, i + 33ll); j++, k++) {
				sum += s[j];
				pl[i][k] = std::max (pl[i][k - 1], sum);
			}
		}
	}

	read (q);
	while (q--) {
		i64 l, r; read (l), read (r);
		
		ui64 ans = 0;
		
		if (l == r) {
			hd = 1, tl = 0;
			
			for (i32 i = 1; i <= n; i++) {
				w[i] = b[i + l - 1] - b[i - 1];
				if (i + l - 1 <= n) {
					while (hd <= tl && w[que[tl]] <= w[i]) tl--;
					que[++tl] = i;
				}
				
				ui64 ka = w[que[hd]] * i;
			
				if (i - l + 1 >= 1) {
					while (hd <= tl && que[hd] <= i - l + 1)
						hd++;
				}
			
				ans ^= ka;
			}
			
			put (ans);
			continue;
		}
		
		for (i64 i = 1; i <= n; i++) {
			i64 sa = -INF;
			for (i32 j = std::max (i - r + 1, 1ll); j <= i; j++) {
				if (i - j + 1 > r || j + r - 1 < i || j + l - 1 > n) continue;
				if (n <= 3000) {
					i64 sr = std::min (n, j + r - 1);
					if (j + l - 1 >= i) { /*直接跨过去了*/
						i64 x = j + l - 1;
						sa = std::max (sa, b[x] - b[j - 1] + Pre[x + 1][sr]);
					} else { /*否则先走到这里*/
						sa = std::max (sa, b[i] - b[j - 1] + Pre[i + 1][sr]);
					}
				} else {
					i64 x = r - (i - j + 1);
					if (j + l - 1 >= i) { /*直接跨过去了*/
						sa = std::max (sa, b[j + l - 1] - b[j - 1] + pl[j + l][x]);
					} else { /*否则先走到这里*/
						sa = std::max (sa, b[i] - b[j - 1] + pl[i + 1][x]);
					}
				}
			}
			
			ui64 ka = sa * i;
			
			ans ^= ka;
		}
	
		put (ans);
		
	}
	return 0;
}

/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/
