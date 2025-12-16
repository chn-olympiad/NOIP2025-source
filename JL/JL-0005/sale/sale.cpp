// ulimit -s 1048576
// g++ sale.cpp -o sale.exe -std=c++14 -Wall -Wextra -Wshadow -Wconversion -D_GLIBCXX_DEBUG=1 -D_GLIBCXX_DEBUG_PEDANTIC -D_GLIBCXX_SANITIZE_VECTOR -fsanitize=address,undefined -ftrapv -ggdb3
#include <bits/stdc++.h>
#define FILENAME "sale"

using i32 = std::int32_t; using i64 = std::int64_t;
using u32 = std::uint32_t; using u64 = std::uint64_t;

char constexpr endl = '\n';

/*
嗯，这个问题大概是，假如我是商家，有多少种定价方案，能让顾客的这种购买策略，买到原价之和最大的糖果。
顾客的策略是按照性价比排序，然后无脑地从大到小买。

有多测，t <= 5e4。好烦。

因为我只有 1 和 2 两种定价选择，所以整个的“性价比”排序后的序列，应该看起来像是有序数组合并。
不知道有什么用，反正看到这个了。

我决定先打一个指数级的暴力。

原来读错题了。是问有多少种情况下，买家的这种策略恰好是最优解。

或者说，有多少种情况，可以让他的这个贪心假掉。
我们先来玩一下样例？

原价 1 3 5
现价 2 1 2
性价比 1/2 3 5/2
这个时候他会选 3，但其实最佳选择是 5

问题在哪里呢？虽然 5 的性价比看起来比较低，但是它对空间的“利用率”更好。

这个题目类似 0-1 背包问题，但是其中的“物品空间”一定是 1 和 2 其中的一个。
也就是说，空间浪费的量至多为 1。

我们考虑另外一个问题：对于这个形式的 0-1 背包，如何优化贪心，可以让这个算法变真？
事实上，我认为这样应该就是正确的：在“性价比选择”的基础上，允许再进一步，找到另外一个能占满空间的方案，再来比较一下。
就是，当 has = 1 的时候，可能会错过后面高价值的，cost = 2 的元素。我们可以尝试略作调整：如果最后选择的是两个 cost = 1，可以考虑换成一个 cost = 2 的方案。
可以写一个对拍来验证一下。如果这个猜想是正确的，那么我就有点思路了。
调整的方式和刚才的想法略有不同。不过最后过拍了，那么以上想法似乎是很有道理的。加上一个调整步骤，就可以让答案正确。那么就只需要知道，有多少方案使得这个 adjust > 0。

我们来回顾一下这个调整过程。首先按照原方案，如果没有选择的物品中，有一个价格为 2 的物品，那么回头看已经选中的物品，把最劣的几个价格为 1 的踢出，直到把这个 2 放进来。最后比较调整前后取较大者。

我们现在再次变成卖家，想一想：怎么做能让买家的”调整“过程是有效的。
来看这个情况：val 分别为 3 4 2 4 3

分配：
1 ~ 2
2 ~ 3 3 4 4
这个时候按照原始方案排序：
4/2 4/2 2/1 3/2 3/2
观察出来什么了吗？
首先，调整过程中，其实只需要看三个元素：最差的至多两个被选中的 1，最优的一个没被选中的 2.

那么只需要让前者较小，后者较大，这次调整就是有效的。

把 m 拆解。例如 m = 8
= 1 * 2 + 2 * 3 (1)
= 1 * 1 + 2 * 3 + 1 (2)

实际意义是在枚举初始方案，选择几个 1，选择几个 2。
(1) 只需：2 * 1st1 > 4th2, 1st1 < 4th2
(2) 只需：2 * 2nd1 > 4th2, 1st1 + 2nd1 < 4th2

(1) 类型情况，枚举 1st1，自然可以推测出 4th2 的位置。
(2) 类型情况，枚举 2nd1，可以推测出 4th2 的位置。但是 1nd1 也需要枚举（不过好像可以二分）
*/
namespace Test {
    std::mt19937 rng{745184};
    auto randint(i32 l, i32 r) -> i32 {
        return std::uniform_int_distribution<i32>{l, r}(rng);
    }
    // 对这个 0-1 背包问题思路的验证
    auto test_guess(i32 _) -> void {
        i32 n = 100, m = 1501;
        i32 constexpr maxV = 5000;

        std::vector<i32> val(n), cost(n);
        for (i32 i = 0; i < n; ++i) {
            val[i] = randint(1, maxV);
            cost[i] = i32(rng() & 1) + 1;
        }

        auto ans1 = [&]() -> i64 {
            std::vector<i64> F(m + 1, -0x3f3f3f3f3f3f3f3fLL);
            F[0] = 0;
            for (i32 j = 0; j < n; ++j) {
                for (i32 i = m; i >= 1; --i) {
                    if (i - cost[j] < 0) continue;
                    F[i] = std::max(F[i], F[i - cost[j]] + val[j]);
                }
            }
            return *std::max_element(F.begin(), F.end());
        }();

        auto ans2 = [&]() -> i64 {
            // 性价比 * 2, 原下标
            std::vector<std::array<i32, 2>> prefer(n);
            for (i32 i = 0; i < n; ++i) {
                if (cost[i] == 1) prefer[i] = {val[i] * 2, i};
                else prefer[i] = {val[i], i};
            }

            std::sort(prefer.begin(), prefer.end(), [&](auto x, auto y) -> bool {
                if (x[0] != y[0]) return x[0] > y[0];
                if (val[x[1]] != val[y[1]]) return val[x[1]] > val[y[1]];
                return x[1] < y[1];
            });

            i64 has = m, this_ans = 0;
            i64 adjust = 0;

            std::vector<std::array<i32, 2>> sel;
            std::vector<std::array<i32, 2>> unsel;
            sel.reserve(n);

            for (i32 i = 0; i < n; ++i) {
                auto [pref, index] = prefer[i];

                if (has >= cost[index]) {
                    has -= cost[index], this_ans += val[index];
                    sel.emplace_back(prefer[i]);
                } else {
                    unsel.emplace_back(prefer[i]);
                }
            }

            if (unsel.size() > 0 && cost[unsel[0][1]] == 2) {
                adjust += val[unsel[0][1]];
                auto t = (i32)sel.size();
                for (i32 i = t; i --> 0; ) {
                    if (cost[sel[i][1]] == 1) {
                        has++; adjust -= val[sel[i][1]];
                        if (has >= 2) break;
                    }
                }
                if (has < 2) {
                    adjust = -1;
                }
            }

            if (adjust > 0) this_ans += adjust;
            return this_ans;
        }();

        if (ans1 != ans2 && n <= 10) {
            std::cerr << "cost: "; for (auto x : cost) { std::cerr << x << ' '; } std::cerr << endl;
            std::cerr << "val: "; for (auto x : val) { std::cerr << x << ' '; } std::cerr << endl;
            std::cerr << "ans1 = " << ans1 << " , ans2 = " << ans2 << endl;
            std::cerr << _ << endl;
        }
        assert(ans1 == ans2);
    }
}

namespace Solution {
    i32 constexpr mod = 998244353;
    auto constexpr add_mod(i32 a, i32 b) -> i32 {
        a += b;
        if (a >= mod) a -= mod;
        return a;
    }
    auto constexpr sub_mod(i32 a, i32 b) -> i32 {
        a -= b;
        if (a < 0) a += mod;
        return a;
    }
    auto constexpr mul_mod(i32 a, i32 b) -> i32 {
        return (i32)((u64)a * b % mod);
    }
    auto constexpr pow_mod(i32 a, i32 b) -> i32 {
        i32 res = 1;
        for (; b != 0; b >>= 1, a = mul_mod(a, a)) {
            if (b & 1) res = mul_mod(res, a);
        }
        return res;
    }
    auto constexpr div_mod(i32 a, i32 b) -> i32 {
        return mul_mod(a, pow_mod(b, mod - 2));
    }
    i32 constexpr fac_max = 6000;
    std::vector<i32> fac(fac_max + 1);
    std::vector<i32> inv_fac(fac_max + 1);
    auto pre() -> void {
        fac[0] = inv_fac[0] = 1;
        for (i32 i = 1; i <= fac_max; ++i) {
            fac[i] = mul_mod(fac[i - 1], i);
            inv_fac[i] = pow_mod(fac[i], mod - 2);
        }
    }
    auto c(i32 n, i32 m) -> i32 {
        return div_mod(fac[n], mul_mod(fac[n - m], fac[m]));
    }
    auto solve() -> void {
        i32 n, m;
        std::cin >> n >> m;

        std::vector<i32> a(n + 1);
        for (i32 i = 1; i <= n; ++i) std::cin >> a[i];

        std::sort(a.begin(), a.end(), std::greater<>{});

        i32 total_ans = 0;

        // 拆分 m
        for (i32 ones = 1; ; ++ones) {
            i32 flag = (m - ones) % 2;
            i32 twos = (m - ones - flag) / 2;

            if (twos < 0 || ones + twos >= n) break;

            // std::cerr << "ones = " << ones << endl;
            // std::cerr << "twos = " << twos << endl;

            if (flag == 1) {
                // 2 * ones_th "1" > (twos + 1)_th "2"
                // ones_th "1" < (twos + 1)_th "2"

                i32 q = ones + twos + 1;
                for (i32 p = q - 1; p >= twos + 1; --p) {  // (twos + 1)_th "2"
                    if (2 * a[p] > a[q]) {
                        i32 choices = c(p - 1, twos);
                        choices = mul_mod(choices, pow_mod(2, n - q));
                        total_ans = add_mod(total_ans, choices);
                    }
                }
            } else if (ones >= 2) {
                // 2 * ones_th"1" > (twos + 1)_th"2"
                // ones_th "1" + (ones - 1)_th "1" < (twos + 1)_th"2"

                i32 q = ones + twos - 1;  // (twos + 1)_th"2"
                for (i32 p = q; p <= n - 1; ++p) {  // ones - 1)_th "1"
                    for (i32 r = p + 1; r <= n; ++r) {  // ones_th "1"
                        if (a[r] + a[p] < a[q] && 2 * a[r] > a[q]) {
                            i32 choices = c(q - 1, twos);
                            choices = mul_mod(choices, pow_mod(2, n - q));
                            total_ans = add_mod(total_ans, choices);
                        }
                    }
                }
            }

            std::cerr << "ones = " << ones << ", twos = " << twos << ", tot = " << total_ans << endl;
        }

        total_ans = sub_mod(pow_mod(2, n), total_ans);
        std::cout << total_ans << endl;
    }
    auto solve_force() -> void {
        i32 n, m;
        std::cin >> n >> m;

        std::vector<i32> a(n);
        for (auto &x : a) std::cin >> x;

        i32 cnt = 0;
        for (u32 bin = 0; bin != (1u << n); ++bin) {
            std::vector<i32> new_cost(n);
            for (i32 i = 0; i < n; ++i) {
                if ((1u << i) & bin) new_cost[i] = 2;
                else new_cost[i] = 1;
            }
            // 性价比 * 2, 原下标
            std::vector<std::array<i32, 2>> prefer(n);
            for (i32 i = 0; i < n; ++i) {
                if (new_cost[i] == 1) prefer[i] = {a[i] * 2, i};
                else prefer[i] = {a[i], i};
            }

            std::sort(prefer.begin(), prefer.end(), [&](auto x, auto y) -> bool {
                if (x[0] != y[0]) return x[0] > y[0];
                if (a[x[1]] != a[y[1]]) return a[x[1]] > a[y[1]];
                return x[1] < y[1];
            });

            i64 has = m, this_ans = 0;
            for (i32 i = 0; i < n; ++i) {
                auto [_, index] = prefer[i];
                if (has >= new_cost[index]) has -= new_cost[index], this_ans += a[index];
            }

            auto real_ans = [&]() -> i64 {
                std::vector<i64> F(m + 1, -0x3f3f3f3f3f3f3f3fLL);
                F[0] = 0;

                for (i32 j = 0; j < n; ++j) {
                    for (i32 i = m; i >= 1; --i) {
                        if (i - new_cost[j] < 0) continue;
                        F[i] = std::max(F[i], F[i - new_cost[j]] + a[j]);
                    }
                }

                return *std::max_element(F.begin(), F.end());
            }();

            if (this_ans == real_ans) {
                ++cnt;
#ifdef _GLIBCXX_DEBUG
                for (auto [_, index] : prefer) {
                    std::cerr << a[index] << '/' << new_cost[index] << ' ';
                }
                std::cerr << endl;
#endif
            }
        }
        std::cout << cnt << endl;
    }
}

auto main() -> int {
    std::freopen(FILENAME ".in", "r", stdin);
    std::freopen(FILENAME ".out", "w", stdout);

    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i32 c, t;
    std::cin >> c >> t;

    Solution::pre();

    while (t --> 0) {
        if (1 <= c && c <= 3)
            Solution::solve_force();
        else
            Solution::solve();
    }

    // for (i32 _ = 0; _ < (1<<20); ++_) {
    //     Test::test_guess(_);
    // }

    return 0;
}