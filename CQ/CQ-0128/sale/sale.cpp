/*luogu@koukilee 我要退役了，可以去洛谷看看我的游记喵*/
#include <bits/stdc++.h>

typedef long long i64; typedef int i32;

const i64 MAXN = 1010100, INF = 992009100720100812, mod = 998244353, N = 5010;

inline void read (i64& x) {scanf ("%lld", &x); }
inline void print (i64 x) {printf ("%lld", x);}
inline void put (i64 x) {print (x), putchar ('\n');}

/*
	信心 ++，计数 dp 加油 
	因为这个 w_i 数值范围很小，应该有什么特殊的性质
	考虑什么情况下他的价值会最大，这个是求方案前的最关键步骤
	考虑先赋成 1，这样一定不劣，然后让大的能吃就吃
	由此我们可以得到一段必吃区间
	如果 m > n，那么首先全部都可以吃得到，甚至多出来了，否则，我们一定只能吃前 m 个 
	先考虑这种情况，前面的首先必须赋成 1，然后后面任意即可？ 
	？？怎么感觉样例解释不对呢，不是要原价总和最大吗，，
	哦，说的是当前能实现的构造出来的方案中是最大的？那就应该重新考虑了 
	所有的都选 1，必定是最大情况的一种，考虑从这一个开始拓展？
	发现有一些数字变成 2，如果还能吃得完，那么就没关系，我们懒得管，
	否则要开始想他什么时候不合法了
	发现二更多了之后，吃到的贡献肯定是更少的不假
	感觉这么想有点复杂啊，，每个点一共只会有两种取值
	反正想要最大，那么一定得吃到前面的
	先考虑 m <= n 吧，后面的任意选
	前面的要使得变换任意次，并且前面这些大的还是能选到
	枚举前面的变了多少个，然后考虑一个最长的前缀，使得这一个前缀无论哪一个数字变了都还是能选到？
	好复杂，暂时钦定没有重复的，，
	但是这样可能选前面就不一定是最优的了，，考虑 a_i 一样怎么做
	那么就是选任意多个的情况就行了？这样一定是最优的
	因为任意选一定不会更优
	完了，真不会
	发现区间一定是这样一段一段的，然后每个人只能取到端点
	还是考虑什么情况下取不到最大值
	发现每变一个，那么就会少取一个，如果，，
	考虑前 i 个点，剩余空间为 j 的最大价值和方案数？
	不对，刚刚那一个做法，给一个比较小的数变是更安全的
	给一个比它小的数变，那么可能会少一个，但是会多后面的，直到不能变化为止，都是最优的
	估计可以做 n^3？？	考虑变到什么时候不合法呢，我们只需要保证前缀永远能取到即可
	完了，好像是错解啊，先打 dfs 吧 
	好的，暴力对了 
	我们不妨一开始全看成 2？？这样还是太麻烦了，就全看成 1
	不合法的情况到底是啥啊，先去看后面的吧，不能卡题 
	怎么办 ，发现只可能是两段交换了 
	考虑暴力统计这个 ，，完了又假了，，
	 
*/

i64 c, T, n, m, s[MAXN], fac[MAXN], inv[MAXN], b[MAXN], f[MAXN], ans, vis[MAXN];

inline i64 ksm (i64 x, i64 y) {
	i64 res = 1;
	
	while (y) {
		if (y & 1) res = res * x % mod;
		x = x * x % mod, y >>= 1;
	}
	
	return res;
}

inline void init () {
	fac[0] = 1;
	for (i32 i = 1; i <= N; i++)
		fac[i] = fac[i - 1] * i % mod;
	inv[N] = ksm (fac[N], mod - 2);
	for (i32 i = N - 1; ~i; i--)
		inv[i] = inv[i + 1] * (i + 1) % mod;
}

inline i64 C (i64 x, i64 y) {
	return fac[x] * inv[y] % mod * inv[x - y] % mod;
}

void dfs (i64 step) noexcept {
	if (step > n) {
		for (i32 i = 1; i <= n; i++) b[i] = i;
		std::sort (b + 1, b + n + 1, [&] (i64 a, i64 b) {
			double x = vis[a] ? (double)s[a] / 2.0 : s[a],
				   y = vis[b] ? (double)s[b] / 2.0 : s[b];
			return x == y ? s[a] > s[b] : x > y;
		});
		
		for (i32 i = 0; i <= m; i++) f[i] = 0;
		
		i64 SV = m, sw = 0, sm = 0;
		
		for (i32 j = 1; j <= n; j++) {
			i64 w = vis[b[j]] ? 2 : 1;
			for (i32 k = m; k >= w; k--)
				f[k] = std::max (f[k], f[k - w] + s[b[j]]),
				sm = std::max (sm, f[k]);
			
			if (SV >= w)
				SV -= w, sw += s[b[j]];
		}
		
		ans += sw == sm;
		
//		if (sw == sm) {
//			for (i32 i = 1; i <= n; i++)
//				print (!vis[i]), putchar (' ');
//			putchar ('\n');
//		}
		return;
	}
	
	vis[step] = 1; dfs (step + 1); vis[step] = 0;
	dfs (step + 1);
}

int main () {
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	read (c), read (T); init ();
	
	while (T--) {
		read (n), read (m);
		
		for (i32 i = 1; i <= n; i++) read (s[i]);
		
		std::sort (s + 1, s + n + 1);
				
		ans = 0;
		
		if (n <= 20) {
			dfs (1);
			put (ans);
			continue;
		}
		
		for (i32 t = 1; t < n; t++) {/*变 t 个的方案*/
			i64 sr = 0;
			for (i32 i = n; i; i--) { /*找后缀*/
				for (i32 j = i; j <= n; j++) b[j] = j;
				i64 V = std::min (0ll, m - i + 1), SV = V, sm = 0, sw = 0;
				for (i32 j = 0; j <= V; j++) f[j] = 0; /*跟 dp 值比一下*/
				
				std::sort (b + i, b + n + 1, [&] (i64 a, i64 b) {
					double x = a <= i + t - 1 ? s[a] / 2.0 : s[a],
						   y = b <= i + t - 1 ? s[b] / 2.0 : s[b];
					return x > y;
				});
				
				for (i32 j = i; j <= n; j++) {
					i64 w = b[j] <= i + t - 1 ? 2 : 1;
					for (i32 k = V; k >= w; k--)
						f[k] = std::max (f[k], f[k - w] + s[b[j]]),
						sm = std::max (sm, f[k]);
					
					if (SV >= w)
						SV -= w, sw += s[b[j]];
				}
				
				if (sm != sw) break;
				else sr = i;
			}		
			
			(ans += ksm (2, sr)) %= mod; 
		}
		
		put (ans + 1);
	}
	
	return 0;
}

/*
0 1
3 2
1 3 5

0 1
5 5
483903342 335678433 241951671 241951671 251607302

0 1
5 8
220765287 220765287 385102324 274559302 441530574

*/
