// ulimit -s 1048576
// g++ candy.cpp -o candy.exe -std=c++14 -Wall -Wextra -Wshadow -Wconversion -D_GLIBCXX_DEBUG=1 -D_GLIBCXX_DEBUG_PEDANTIC -D_GLIBCXX_SANITIZE_VECTOR -fsanitize=address,undefined -ftrapv -ggdb3
#include <bits/stdc++.h>
#define FILENAME "candy"

using i32 = std::int32_t; using i64 = std::int64_t;
using u32 = std::uint32_t; using u64 = std::uint64_t;

/*
m <= 1e18?
这种东西……怎么感觉连 b 性质都没有想到。
而且它的答案也可以很大啊。
先思考一下这个 B 性质下，怎样尽可能优化吧。到 9:00

???何意味
笨蛋吧。这个东西不是无脑选最小就行吗。
然后考虑原题。
注意到，可以把同一个种类的糖果取两个，压缩为一个步骤。
根据刚才的想法，只需要无脑选最便宜的，之后再选单个糖果来填补空缺。
这个问题就变成了，从 n 个数字里面选出尽可能多个（不能重复），和小于 S
这个也是直接按照顺序选择就可以了。
然后还有一个问题是，可以少选几对糖果，换成单个的。

啊，那我会了。
可以，枚举“一共选多少个单个糖果”，然后其余的用“最小成对糖果”来占位。
只需要 O(n) 枚举。
注意 long long

通过大样例。
*/
namespace Solution {
    char constexpr endl = '\n';
    auto solve() -> void {
        i32 n; i64 m;
        std::cin >> n >> m;

        std::vector<std::array<i32, 2>> a(n);
        for (auto &[x, y] : a) std::cin >> x >> y;

        i64 best_pair = 1e18;
        for (auto [x, y] : a) best_pair = std::min(best_pair, (i64)x + y);

        std::vector<i32> single(n);
        for (i32 i = 0; i < n; ++i) single[i] = a[i][0];
        std::sort(single.begin(), single.end());

        i64 single_cost = 0;
        i64 best_answer = 0;

        // 一个单个的都不选
        best_answer = m / best_pair * 2;

        for (i32 i = 0; i < n; ++i) {
            single_cost += single[i];
            i64 money_remains = m - single_cost;
            i64 this_answer = money_remains / best_pair * 2 + (i + 1);
            best_answer = std::max(best_answer, this_answer);
        }

        std::cout << best_answer << endl;
    }
}

auto main() -> int {
    std::freopen(FILENAME ".in", "r", stdin);
    std::freopen(FILENAME ".out", "w", stdout);

    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    Solution::solve();

    return 0;
}