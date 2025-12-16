#include <bits/stdc++.h>

using i32 = std::int32_t;
using i64 = std::int64_t;
using size_t = std::size_t;

constexpr size_t MAX_N = static_cast<size_t>(5e3 + 10);
constexpr i64 MOD = 998244353;

void file(std::string str) {
	freopen((str + ".in").c_str(), "r", stdin);
	freopen((str + ".out").c_str(), "w", stdout);
	std::ios::sync_with_stdio(false);
}

i64 c, t;

i64 n, m;

i64 a[MAX_N];

i64 pow2[MAX_N * 2], fac[MAX_N * 2], ifac[MAX_N * 2];

i64 ans;

i64 qpow(i64 m, i64 n) {
	if (n == 0) {
		return 1;
	}
	if ( (n & 1) == 0) {
		return qpow(m * m % MOD, n >> 1);
	} else {
		return m * qpow(m, n ^ 1) % MOD;
	}
}

i64 choose(i64 m, i64 n) {
	if (m < n) {
		return 0;
	}
	if (std::min(m, n) < 0) {
		return 0;
	}
	return fac[m] * ifac[n] % MOD * ifac[m - n] % MOD;
}

i64 can1can2(i64 mm, i64 n) {
	return choose(mm, n - mm);
}

i32 main(i32, char*[]) {
	file("sale");

//   第一个不满足条件的 
//	i32 arr[] = {0, 1, 3, 5, 7, 9};
//	std::cout << std::lower_bound(arr + 1, arr + 5 + 1, 3, [](const i32 x, const i32 y) -> bool {
//		return x <= y;
//	}) - arr;

	std::cin >> c >> t;
	
	pow2[0] = 1;
	fac[0] = 1;
	ifac[0] = 1;
	for (size_t i = 1; i <= 2 * (MAX_N - 10); ++i) {
		pow2[i] = 2 * pow2[i - 1] % MOD;
		fac[i] = i * fac[i - 1] % MOD;
		ifac[i] = qpow(fac[i], MOD - 2);
	}
	
	if ((7 <= c && c <= 9) || c == 14 || c == 15) {
		while (t--) {
			ans = 0;
			std::cin >> n >> m;
			for (size_t i = 1; i <= n; ++i) {
				std::cin >> a[i];
				a[i] *= 2;
			}
			std::sort(a + 1, a + n + 1);
			
//			for (size_t i = 1; i <= n; ++i) {
//				std::cout << "a[" << i << "]=" << a[i] << "\n";
//			}
			
			size_t pos = std::lower_bound(a + 1, a + n + 1, a[n] / 2, [](const i64 x, const i64 y) -> bool {
				return x <= y;
			}) - a - 1;
			for (size_t i = pos + 1; i < n; ++i) {
				if (a[i + 1] / 2 >= a[i]) {
					continue;
				}
				size_t xpos = std::lower_bound(a + 1, a + pos + 1, a[n] - a[i], [](const i64 x, const i64 y) -> bool {
					return x < y;
				}) - a - 1;
//				if (xpos == pos) {
//					continue;
//				}
				( ans += pow2[xpos] ) %= MOD;
			}
			ans = ( (pow2[n] - ans) % MOD + MOD ) % MOD;
			std::cout << ans << "\n";
		}
	} else if (c == 18) {
		while (t--) {
			std::cin >> n >> m;
			for (size_t i = 1; i <= n; ++i) {
				std::cin >> a[i];
			}
			std::cout << pow2[n] << "\n";
		} 
	} else {
		while (t--) {
			ans = 0;
			std::cin >> n >> m;
			for (size_t i = 1; i <= n; ++i) {
				std::cin >> a[i];
				a[i] *= 2;
			}
			std::sort(a + 1, a + n + 1);
			
//			for (size_t i = 1; i <= n; ++i) {
//				std::cout << "a[" << i << "]=" << a[i] << "\n";
//			}
			
//			for (size_t lst_pos = n + 1; lst_pos >= 1; lst_pos--) {
//				i64 cur_ans_k = choose(n - lst_pos + 1, m - 2 - (n - lst_pos + 1));
//				if (cur_ans_k == 0) {
//					continue;
//				}
//				i64 cur_ans = 0;
//				size_t nn = lst_pos - 1;
//				size_t pos = std::lower_bound(a + 1, a + nn + 1, a[nn] / 2, [](const i64 x, const i64 y) -> bool {
//					return x <= y;
//				}) - a - 1;
//				for (size_t i = pos + 1; i < nn; ++i) {
//					if (a[i + 1] / 2 >= a[i]) {
//						continue;
//					}
////					if (i != pos + 1 && a[i] == a[i - 1]) {
////						continue;
////					}
//					size_t xpos = std::lower_bound(a + 1, a + pos + 1, a[nn] - a[i], [](const i64 x, const i64 y) -> bool {
//						return x < y;
//					}) - a - 1;
//					( cur_ans += pow2[xpos] ) %= MOD;
//				}
//				cur_ans = ( (pow2[nn] - cur_ans) % MOD + MOD ) % MOD;
//				( ans += cur_ans * cur_ans_k % MOD ) %= MOD;	
//			}
//			
//			std::cout << ans << "\n";

			for (i64 zpos = 1; zpos <= n; ++zpos) {
				if (a[zpos + 1] / 2 >= a[zpos]) {
					continue;
				}
				i64 z2pos = std::lower_bound(a + zpos + 1, a + n + 1, 2 * a[zpos], [](const i64 x, const i64 y) -> bool {
					return x < y;
				}) - a - 1;
				for (i64 j = zpos + 1; j <= z2pos; ++j) {
					i64 cur_ans_k = 0;
					for (i64 u = 1; u <= j - zpos; ++u) {
						cur_ans_k += can1can2(n - z2pos, m - 2 - 2 * (z2pos - zpos - u));
						cur_ans_k %= MOD;
					}
					i64 cur_ans = 0;
					size_t pos = std::lower_bound(a + 1, a + n + 1, a[j] / 2, [](const i64 x, const i64 y) -> bool {
						return x <= y;
					}) - a - 1;
//					for (size_t i = pos + 1; i < n; ++i) {
					size_t i = zpos;
					size_t xpos = std::lower_bound(a + 1, a + pos + 1, a[j] - a[i], [](const i64 x, const i64 y) -> bool {
						return x < y;
					}) - a - 1;
	//				if (xpos == pos) {
	//					continue;
	//				}
					( cur_ans += pow2[xpos] ) %= MOD;
//					}
					ans += cur_ans * cur_ans_k % MOD;
					ans %= MOD;		
				}
			}
			ans = ( (pow2[n] - ans) % MOD + MOD ) % MOD;
			std::cout << ans << "\n";
		}
	}

	return 0;
}
