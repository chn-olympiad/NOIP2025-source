#include <cstdio>
#include <vector>
#include <algorithm>
using i32 = int;
using i64 = long long;
constexpr i32 N = 5000;
constexpr i32 mod = 998244353;
i32 n, m, a[N + 5];
i32 pw2[N + 1], comb[N + 1][N + 1];
i64 c(i32 n, i32 m) noexcept {
	if (n == m) return 1;
	return comb[n][m];
}
signed main() noexcept {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	pw2[0] = 1;
	for (i32 i = 1; i <= N; ++i) pw2[i] = pw2[i - 1] * 2 % mod;
	for (i32 i = 0; i <= N; ++i) {
		comb[i][0] = 1;
		for (i32 j = 1; j <= i; ++j)
			comb[i][j] = (comb[i - 1][j - 1] + comb[i - 1][j]) % mod;
	}
	i32 subid, Test;
	for (scanf("%d%d", &subid, &Test); Test; --Test) {
		scanf("%d%d", &n, &m), a[n + 1] = a[n + 2] = -1e9;
		for (i32 i = 1; i <= n; ++i) scanf("%d", &a[i]);
		std::stable_sort(a + 1, a + n + 1, [](i32 x, i32 y) noexcept { return x > y; });
		// for (i32 i = 1; i <= n; ++i) printf("%d%c", a[i], " \n"[i == n]);
		i64 ans = 0;
		if (n > 10) {
			ans = pw2[n];
			for (i32 i = 1; i <= n; ++i) {
				for (i32 j = i + 1; j <= n; ++j) {
					for (i32 k = j + 1; k <= n; ++k) {
						if (a[j] + a[k] >= a[i]) continue;
						if (a[j] * 2 <= a[i]) continue;
						// printf("%d %d %d\n", i, j, k);
						for (i32 c1 = 0; c1 < i; ++c1) {
							if (c1 + (i - c1) * 2 > m) continue;
							i32 rest = m - (c1 + (i - c1) * 2);
							// printf("%d %d\n", c1, rest);
							if (j <= i + rest) continue;
							if (!rest) {
								(ans -= comb[i - 1][c1] * pw2[n - k]) %= mod;
							} else {
								(ans -= (j - (i + rest)) * comb[i - 1][c1] * pw2[n - k]) %= mod;
							}
						}
					}
				}
			}
			//if (i && j < v1.size() && v2[i - 1] < v1[j] * 2 && v2[i-1]>v1[j]+(j+1==v1.size()?0:v1[j+1])) flag = true;
			for (i32 i = 1; i <= n; ++i) {
				for (i32 j = i + 1; j <= n; ++j) {
					if (a[j] >= a[i]) continue;
					if (a[j] * 2 <= a[i]) continue;
					// printf("%d %d\n", i, j);
					// i64 now = ans;
					for (i32 c1 = 0; c1 < i; ++c1) {
						if (c1 + (i - c1) * 2 > m) continue;
						i32 rest = m - (c1 + (i - c1) * 2);
						// printf("%d %d\n", c1, rest);
						if (j <= i + rest) continue;
						if (!rest) {
							(ans -= comb[i - 1][c1]) %= mod;
						} else {
							(ans -= (j - (i + rest)) * comb[i - 1][c1]) %= mod;
						}
					}
					// printf("%d %d %lld\n", i, j, now - ans);
				}
			}
		}
		// /*
		// 0 1 5 4
		// 277416273 378145524 368847035 333101455 368847035
		// >>1 5
		// 378145524(2) 368847035(2) 368847035(1) 333101455(1) 277416273(1)
		// 1080094014 979364763
		// >>1 5
		// 378145524(2) 368847035(1) 368847035(2) 333101455(1) 277416273(1)
		// 1080094014 979364763
		// >>2 5
		// 378145524(1) 368847035(2) 368847035(2) 333101455(1) 277416273(1)
		// 1080094014 988663252
		// >>1 5
		// 378145524(2) 368847035(1) 368847035(1) 333101455(2) 277416273(1)
		// 1115839594 1015110343
		// >>2 5
		// 378145524(1) 368847035(2) 368847035(1) 333101455(2) 277416273(1)
		// 1115839594 1024408832
		// >>3 5
		// 378145524(1) 368847035(1) 368847035(2) 333101455(2) 277416273(1)
		// 1115839594 1024408832
		// >>2 5
		// 378145524(2) 368847035(2) 368847035(2) 333101455(2) 277416273(1)
		// 746992559 655561797
		// >>1 4
		// 378145524(2) 368847035(1) 368847035(1) 333101455(1) 277416273(2)
		// 1115839594 1070795525
		// >>2 4
		// 378145524(1) 368847035(2) 368847035(1) 333101455(1) 277416273(2)
		// 1115839594 1080094014
		// >>3 4
		// 378145524(1) 368847035(1) 368847035(2) 333101455(1) 277416273(2)
		// 1115839594 1080094014
		// >>2 4
		// 378145524(2) 368847035(2) 368847035(2) 333101455(1) 277416273(2)
		// 746992559 711246979
		// */
		// 		/*
		// 0 1
		// 5 5
		// 483903342 335678433 241951671 241951671 251607302

		// 5 8
		// 220765287 220765287 385102324 274559302 441530574
		// 		*/
		for (i32 s = 0; s < (1 << n); ++s) {
			// static i32 w[25], v[25], id[25];
			// for (i32 i = 1; i <= n; ++i) v[i] = a[i], w[i] = (s >> (i - 1) & 1) + 1, id[i] = i;
			// std::sort(id + 1, id + n + 1, [](i32 x, i32 y) noexcept {
			// 	return v[x] * w[y] == v[y] * w[x] ? v[x] == v[y] ? x < y : v[x] > v[y] : v[x] * w[y] > v[y] * w[x];
			// });
			// i32 r = m;
			// i64 t = 0;
			// for (i32 i = 1; i <= n; ++i)
			// 	if (r >= w[id[i]]) r -= w[id[i]], t += v[id[i]];
			// std::vector<i32> v1{}, v2{};
			// for (i32 i = 1; i <= n; ++i) w[id[i]] == 1 ? v1.emplace_back(id[i]) : v2.emplace_back(id[i]);
			// std::sort(v1.begin(), v1.end(), [](i32 x, i32 y) noexcept { return v[x] > v[y]; });
			// std::sort(v2.begin(), v2.end(), [](i32 x, i32 y) noexcept { return v[x] > v[y]; });
			// i64 mx = -1e9;
			// for (i32 i = 0; i <= v2.size(); ++i) {
			// 	i32 j = m - i * 2;
			// 	if (j < 0) break;
			// 	i64 now = 0;
			// 	for (i32 k = 0; k < i; ++k) now += v[v2[k]];
			// 	for (i32 k = 0; k < std::min<i32>(j, v1.size()); ++k) now += v[v1[k]];
			// 	mx = std::max(mx, now);
			// }
			// bool flag = false;
			// for (i32 i = 0; i <= v2.size(); ++i) {
			// 	i32 j = m - i * 2;
			// 	if (j < 0) break;
			// 	i64 now = 0;
			// 	for (i32 k = 0; k < i; ++k) now += v[v2[k]];
			// 	for (i32 k = 0; k < std::min<i32>(j, v1.size()); ++k) now += v[v1[k]];
			// 	if (mx == now) {
			// 		if (i && j < v1.size() && v[v2[i - 1]] < v[v1[j]] * 2 && v[v2[i - 1]] > v[v1[j]] + (j + 1 == v1.size() ? 0 : v[v1[j + 1]])
			// 		&&v1[j]>v2[i-1]
			// 		) flag = true,printf(">>%d %d\n",v2[i-1],v1[j]);
			// 		// if (flag&&w[1]==1&&w[2]==1&&w[3]==1&&w[4]==1&&w[5]==2)printf("%d %d %d %d %lld %lld\n",i,j,v2[i-1],v1[j],mx,now);
			// 	}
			// }
			// if (mx < t) return 0;
			// if (flag != (mx != t)) {
			// 	puts("WA");
			// 	for (i32 i = 1; i <= n; ++i) printf("%d(%d)%c", a[i], w[i], " \n"[i == n]);
			// 	printf("%d %d\n", flag, mx != t);
			// }
			// if (mx == t) {
			// 	++ans;
			// } else {
			// 	for (i32 i = 1; i <= n; ++i) printf("%d(%d)%c", a[i], w[i], " \n"[i == n]);
			// 	printf("%lld %lld\n", mx, t);
			// }
			static i32 w[25], v[25], id[25];
			for (i32 i = 1; i <= n; ++i) v[i] = a[i], w[i] = (s >> (i - 1) & 1) + 1, id[i] = i;
			std::sort(id + 1, id + n + 1, [](i32 x, i32 y) noexcept {
				return v[x] * w[y] == v[y] * w[x] ? v[x] == v[y] ? x < y : v[x] > v[y] : v[x] * w[y] > v[y] * w[x];
			});
			i32 r = m;
			i64 t = 0;
			for (i32 i = 1; i <= n; ++i)
				if (r >= w[id[i]]) r -= w[id[i]], t += v[id[i]];
			i64 f[25] = {};
			for (i32 i = 1; i <= n; ++i) f[i] = -1e18;
			f[0] = 0;
			for (i32 i = 1; i <= n; ++i)
				for (i32 j = m; j >= w[i]; --j) f[j] = std::max(f[j], f[j - w[i]] + v[i]);
			i64 mx = *std::max_element(f, f + m + 1);
			if (mx == t) {
				++ans;
			} else {
				// for (i32 i = 1; i <= n; ++i) printf("%d(%d)%c", a[i], w[i], " \n"[i == n]);
				// printf("%lld %lld\n", mx, t);
			}
		}
		printf("%lld\n", (ans % mod + mod) % mod);
	}
	return 0;
}
/*
这是个啥结构啊
a[j]+a[k]<a[i]
2*a[k]>a[i]
如果出现这么个东西，且 j,k 是选了的，就炸了。

m=2 的话，只需考虑最大的 2 和最大的两个 1，看是否是这个结构。
如果拿到一个定价的话，一定是我们要选的 2 的一段后缀会死于这个。
直接判最后一个选的 2 是不是死于这个。

f[i][x][y] 表示 1~i，选了 x 个 1，y 个 2，那么还能填 m-x-2y。
考虑新加一个 2，如果 m-x-2y>=2，就能选进去。
产生影响的 1 一定是后面加的，好阴间。

枚举最后一个选的 2 是谁，那么它前面所有的 2 都被选了，所有的 1 也都被选了，而且影响不了它。
前面的这部分是能数的，至少可以多项式预处理。
考虑枚举它之后的两个 1，那么就可以直接判出是否合法，合法就跟后面的一乘合并起来。
写！

0 1
5 5
1 3 5 7 9

0 1
5 8
220765287 220765287 385102324 274559302 441530574
*/
/*
好像在一中从来没有考好过。
第一次来这里被 T2 创死，最后一次来这里还是被 T2 创死。
也挺合理的
毕竟这个世界上就是没有奇迹嘛
而且啊，我这家伙从一开始就没渴求过从中得到什么
在此止步，虽然有些不甘，但也没什么执念
就这样结束吧，夜之帷幕，晨之云雀，梦之终结
*/