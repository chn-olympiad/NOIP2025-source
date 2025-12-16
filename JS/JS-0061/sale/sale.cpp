#include <algorithm>
#include <array>
#include <fstream>
#include <functional>
#include <vector>

using ll = long long;
using ull = unsigned long long;

namespace maths {
    const size_t N = 5005;

    template <ull mod> struct modular {
        ull x;

        void norm() {
            x -= (x >= mod) * mod;
            return;
        }

        modular() : x(0) {}
        modular(ll _x) {
            x = (_x % (ll)mod) + (ll)mod;
            norm();
            return;
        }

        friend modular operator+(const modular &lhs, const modular &rhs) {
            modular ret;
            ret.x = lhs.x + rhs.x;
            ret.norm();
            return ret;
        }
        friend modular operator*(const modular &lhs, const modular &rhs) {
            modular ret;
            ret.x = (lhs.x * rhs.x) % mod;
            return ret;
        }
        friend modular operator-(const modular &lhs, const modular &rhs) {
            modular ret;
            ret.x = lhs.x + mod - rhs.x;
            ret.norm();
            return ret;
        }

        modular operator+=(const modular &rhs) { return *this = *this + rhs; }
        modular operator*=(const modular &rhs) { return *this = *this * rhs; }
        modular operator-=(const modular &rhs) { return *this = *this - rhs; }
    };

    const ull mod = 998244353;
    using mll = modular<mod>;

    std::array<std::array<mll, N>, N> sum; // 以防万一。
    // 需要算下内存。
    // 首先，第一个维度。显然是元素个数级别。
    // 然后都开到 5e3 即可。

    std::array<mll, N> pow2;

    void prework() {
        pow2[0] = 1;
        for (size_t i = 1; i < N; i++) {
            pow2[i] = pow2[i - 1] * 2;
        }
        std::array<mll, N> C;
        C.fill(0);
        C[0] = 1;
        for (size_t i = 0; i + 2 < N; i++) {
            sum[0][i + 2] = sum[0][i] + C[i];
        }
        for (size_t i = 1; i < N; i++) {
            std::array<mll, N> new_C;
            new_C.fill(0);
            new_C[0] = 1;
            sum[i][2] = sum[0][0] + new_C[0];
            for (size_t j = 1; j + 2 < N; j++) {
                new_C[j] = C[j] + C[j - 1];
                sum[i][j + 2] = sum[i][j] + new_C[j];
            }
            C = new_C;
        }
        return;
    }
} // namespace maths

namespace io {
    std::ifstream fin("sale.in");
    std::ofstream fout("sale.out");
} // namespace io

namespace solve {
    using io::fin;
    using io::fout;
    using maths::mll;
    struct solver {
        std::vector<ll> vec;
        void solve() {
            ll n, m;
            fin >> n >> m;
            vec.resize(n);
            for (size_t i = 0; i < n; i++) {
                fin >> vec[i];
            }
            std::sort(vec.begin(), vec.end(), std::greater<ll>());
            mll ans = 0;
            for (size_t i = 0; i < 1ull << n; i++) {
                std::vector<std::pair<ll, size_t>> t;
                for (size_t j = 0; j < n; j++) {
                    t.push_back({((i >> j) & 1) + 1, j});
                }
                std::sort(t.begin(), t.end(),
                          [this](std::pair<long double, size_t> a,
                                 std::pair<long double, size_t> b) {
                              if ((long double)vec[a.second] / (a.first) !=
                                  (long double)vec[b.second] / b.first) {
                                  return (long double)vec[a.second] /
                                             (a.first) >
                                         (long double)vec[b.second] / b.first;
                              }
                              else if (vec[a.second] != vec[b.second]) {
                                  return vec[a.second] > vec[b.second];
                              }
                              else {
                                  return a.second < b.second;
                              }
                          });
                ll coin = m;
                ll real_val = 0;
                for (size_t j = 0; j < n; j++) {
                    if (coin < t[j].first) {
                        continue;
                    }
                    real_val += vec[t[j].second];
                    coin -= t[j].first;
                }
                bool flag = false;
                for (size_t k = 0; k < 1ull << n; k++) {
                    ll used = 0;
                    ll val = 0;
                    for (size_t j = 0; j < n; j++) {
                        if ((k >> j) & 1) {
                            used += t[j].first;
                            val += vec[t[j].second];
                        }
                    }
                    if (used > m) {
                        continue;
                    }
                    if (val > real_val) {
                        flag = true;
                        break;
                    }
                }
                if (!flag) {
                    ans += 1;
                }
            }

            fout << ans.x << "\n";
        }
    };

} // namespace solve

int main() {
    ll c;
    size_t q;
    maths::prework();
    io::fin >> c >> q;
    while (q--) {
        solve::solver s;
        s.solve();
    }
    return 0;
}

#if 0
#include <algorithm>
#include <array>
#include <fstream>
#include <functional>
#include <vector>

using ll = long long;
using ull = unsigned long long;

namespace maths {
    const size_t N = 5005;

    template <ull mod> struct modular {
        ull x;

        void norm() {
            x -= (x >= mod) * mod;
            return;
        }

        modular() : x(0) {}
        modular(ll _x) {
            x = (_x % (ll)mod) + (ll)mod;
            norm();
            return;
        }

        friend modular operator+(const modular &lhs, const modular &rhs) {
            modular ret;
            ret.x = lhs.x + rhs.x;
            ret.norm();
            return ret;
        }
        friend modular operator*(const modular &lhs, const modular &rhs) {
            modular ret;
            ret.x = (lhs.x * rhs.x) % mod;
            return ret;
        }
        friend modular operator-(const modular &lhs, const modular &rhs) {
            modular ret;
            ret.x = lhs.x + mod - rhs.x;
            ret.norm();
            return ret;
        }

        modular operator+=(const modular &rhs) { return *this = *this + rhs; }
        modular operator*=(const modular &rhs) { return *this = *this * rhs; }
        modular operator-=(const modular &rhs) { return *this = *this - rhs; }
    };

    const ull mod = 998244353;
    using mll = modular<mod>;

    std::array<std::array<mll, N>, N> sum; // 以防万一。
    // 需要算下内存。
    // 首先，第一个维度。显然是元素个数级别。
    // 然后都开到 5e3 即可。

    std::array<mll, N> pow2;

    void prework() {
        pow2[0] = 1;
        for (size_t i = 1; i < N; i++) {
            pow2[i] = pow2[i - 1] * 2;
        }
        std::array<mll, N> C;
        C.fill(0);
        C[0] = 1;
        for (size_t i = 0; i + 2 < N; i++) {
            sum[0][i + 2] = sum[0][i] + C[i];
        }
        for (size_t i = 1; i < N; i++) {
            std::array<mll, N> new_C;
            new_C.fill(0);
            new_C[0] = 1;
            sum[i][2] = sum[0][0] + new_C[0];
            for (size_t j = 1; j + 2 < N; j++) {
                new_C[j] = C[j] + C[j - 1];
                sum[i][j + 2] = sum[i][j] + new_C[j];
            }
            C = new_C;
        }
        return;
    }
} // namespace maths

namespace io {
    std::ifstream fin("sale.in");
    std::ofstream fout("sale.out");
} // namespace io

namespace solve {
    using io::fin;
    using io::fout;
    using maths::mll;
    struct solver {
        std::vector<ll> a;
        void solve() {
            ull n, m;
            fin >> n >> m;
            a.resize(n);
            for (size_t i = 0; i < n; i++) {
                fin >> a[i];
            }
            std::sort(a.begin(), a.end(), std::greater<ll>());
            ll ptr_l = 0;
            mll invaild_stat = 0;
            for (size_t i = 0; i < n; i++) {
                while (a[ptr_l] >= a[i] * 2) {
                    ptr_l++;
                }
                // 需要找到第一个严格小于 a[i] * 2 的数。
                ll ptr_r = ptr_l;
                for (size_t j = i + 1; j < n; j++) {
                    // 然后，你需要找到最后一个严格大于 a[i] + a[j] 的位置。
                    while (a[ptr_r] > a[i] + a[j]) {
                        ptr_r++;
                    }
                    // 好的。这个时候 [l,r) 就是候选区间了！
                    if (ptr_l == ptr_r) {
                        continue;
                        // 候选区间没有数。
                    }
                    // 好的，接下来是关键的容斥部分。
                    mll cnt = maths::pow2[n - j - 1];
                    // 后面元素随便选。
                    mll prev_cnt = 0;
                    // 前面的方案数。
                    // 首先是选出 m, m + 2, m + 4 个。
                    size_t range_cnt = ptr_r - ptr_l;
                    ll rest_cnt = i - range_cnt;
                    ll ones = ptr_l;
                    for (size_t k = 1; k <= range_cnt; k++) {
                        ll req = m - 2 * k + 1 - 1 - ones - (range_cnt - k);
                        ll maxn = (rest_cnt - req) / 2 * 2 + req;
                        if (req < 0 || maxn < 0 || req > rest_cnt) {
                            continue;
                        }
                        prev_cnt +=
                            (maths::sum[rest_cnt][maxn + 2] -
                             (req - 2 >= 0 ? maths::sum[rest_cnt][req - 2]
                                           : 0)) *
                            (maths::sum[range_cnt][k + 2] -
                             maths::sum[range_cnt][k]);
                    }
                    invaild_stat += prev_cnt * cnt;
                    // 但愿是对的。
                }
                {
                    // 空一个位置的情况。
                    while (a[ptr_r] > a[i]) {
                        ptr_r++;
                    }
                    // 好的。这个时候 [l,r) 就是候选区间了！
                    if (ptr_l == ptr_r) {
                        continue;
                        // 候选区间没有数。
                    }
                    // 好的，接下来是关键的容斥部分。
                    mll cnt = 1;
                    // 后面元素随便选。
                    mll prev_cnt = 0;
                    // 前面的方案数。
                    // 首先是选出 m, m + 2, m + 4 个。
                    size_t range_cnt = ptr_r - ptr_l;
                    ll rest_cnt = i - range_cnt;
                    ll ones = ptr_l;
                    for (size_t k = 1; k <= range_cnt; k++) {
                        ll req = m - 2 * k + 1 - 1 - ones - (range_cnt - k);
                        ll maxn = (rest_cnt - req) / 2 * 2 + req;
                        if (req < 0 || maxn < 0 || req > rest_cnt) {
                            continue;
                        }
                        prev_cnt +=
                            (maths::sum[rest_cnt][maxn + 2] -
                             (req - 2 >= 0 ? maths::sum[rest_cnt][req - 2]
                                           : 0)) *
                            (maths::sum[range_cnt][k + 2] -
                             maths::sum[range_cnt][k]);
                    }
                    invaild_stat += prev_cnt * cnt;
                    // 但愿是对的。
                }
            }
            fout << (maths::pow2[n] - invaild_stat).x << "\n";
        }
    };

} // namespace solve

int main() {
    ll c;
    size_t q;
    maths::prework();
    io::fin >> c >> q;
    while (q--) {
        solve::solver s;
        s.solve();
    }
    return 0;
}

#if 0
#include <algorithm>
#include <array>
#include <fstream>
#include <functional>
#include <vector>

using ll = long long;
using ull = unsigned long long;

namespace maths {
    const size_t N = 5005;

    template <ull mod> struct modular {
        ull x;

        void norm() {
            x -= (x >= mod) * mod;
            return;
        }

        modular() : x(0) {}
        modular(ll _x) {
            x = (_x % (ll)mod) + (ll)mod;
            norm();
            return;
        }

        friend modular operator+(const modular &lhs, const modular &rhs) {
            modular ret;
            ret.x = lhs.x + rhs.x;
            ret.norm();
            return ret;
        }
        friend modular operator*(const modular &lhs, const modular &rhs) {
            modular ret;
            ret.x = (lhs.x * rhs.x) % mod;
            return ret;
        }
        friend modular operator-(const modular &lhs, const modular &rhs) {
            modular ret;
            ret.x = lhs.x + mod - rhs.x;
            ret.norm();
            return ret;
        }

        modular operator+=(const modular &rhs) { return *this = *this + rhs; }
        modular operator*=(const modular &rhs) { return *this = *this * rhs; }
        modular operator-=(const modular &rhs) { return *this = *this - rhs; }
    };

    const ull mod = 998244353;
    using mll = modular<mod>;

    std::array<std::array<mll, N>, N> sum; // 以防万一。
    // 需要算下内存。
    // 首先，第一个维度。显然是元素个数级别。
    // 然后都开到 5e3 即可。

    std::array<mll, N> pow2;

    void prework() {
        pow2[0] = 1;
        for (size_t i = 1; i < N; i++) {
            pow2[i] = pow2[i - 1] * 2;
        }
        std::array<mll, N> C;
        C.fill(0);
        C[0] = 1;
        for (size_t i = 0; i + 2 < N; i++) {
            sum[0][i + 2] = sum[0][i] + C[i];
        }
        for (size_t i = 1; i < N; i++) {
            std::array<mll, N> new_C;
            new_C.fill(0);
            new_C[0] = 1;
            sum[i][2] = sum[0][0] + new_C[0];
            for (size_t j = 1; j + 2 < N; j++) {
                new_C[j] = C[j] + C[j - 1];
                sum[i][j + 2] = sum[i][j] + new_C[j];
            }
            C = new_C;
        }
        return;
    }
} // namespace maths

namespace io {
    std::ifstream fin("sale.in");
    std::ofstream fout("sale.out");
} // namespace io

namespace solve {
    using io::fin;
    using io::fout;
    using maths::mll;
    struct solver {
        std::vector<ll> a;
        void solve() {
            ull n, m;
            fin >> n >> m;
            a.resize(n);
            for (size_t i = 0; i < n; i++) {
                fin >> a[i];
            }
            std::sort(a.begin(), a.end(), std::greater<ll>());
            ll ptr_l = 0;
            mll invaild_stat = 0;
            for (size_t i = 0; i < n; i++) {
                while (a[ptr_l] >= a[i] * 2) {
                    ptr_l++;
                }
                // 需要找到第一个严格小于 a[i] * 2 的数。
                ll ptr_r = ptr_l;
                for (size_t j = i + 1; j < n; j++) {
                    // 然后，你需要找到最后一个严格大于 a[i] + a[j] 的位置。
                    while (a[ptr_r] > a[i] + a[j]) {
                        ptr_r++;
                    }
                    // 好的。这个时候 [l,r) 就是候选区间了！
                    if (ptr_l == ptr_r) {
                        continue;
                        // 候选区间没有数。
                    }
                    // 好的，接下来是关键的容斥部分。
                    mll cnt = maths::pow2[n - j - 1];
                    // 后面元素随便选。
                    mll prev_cnt = 0;
                    // 前面的方案数。
                    // 首先是选出 m, m + 2, m + 4 个。
                    {
                        ll init_val = ptr_r;
                        //初始情况下有 ptr_r 个作出 1 的贡献。
                        ll req = m - init_val; // 你至少需要 m 个。
                        ll maxn = req + ((i - req) / 2) * 2;
                        prev_cnt += maths::sum[i][maxn + 2]; // 超过尾部
                        if (req >= 0) {
                            prev_cnt -= maths::sum[i][req];
                        }
                    }
                    {
                        // 所有中间的都不做贡献的情况。
                        ll init_val = ptr_r;
                        // 首先你仍然有这么多的 1
                        ll req = m - init_val; // 你至少需要 m 个。
                        // 这部分仍然是一样的。
                        ll rest_elem = i - (ptr_r - ptr_l);
                        // 除了这个区间，你还能选择这些数。
                        ll maxn = req + ((rest_elem - req) / 2) * 2;
                        prev_cnt -= maths::sum[rest_elem][maxn + 2]; // 超过尾部
                        if (req >= 0) {
                            prev_cnt -= maths::sum[rest_elem][req];
                        }
                    }
                    {
                        // 两边已经选择超过 m 个的情况。
                    }
                    invaild_stat += prev_cnt * cnt;
                    // 但愿是对的。
                }
                {
                    // 空一个位置的情况。
                    while (a[ptr_r] > a[i] + 0) {
                        ptr_r++;
                    }
                    // 好的。这个时候 [l,r) 就是候选区间了！
                    if (ptr_l == ptr_r) {
                        continue;
                        // 候选区间没有数。
                    }
                    // 好的，接下来是关键的容斥部分。
                    mll cnt = 1;
                    // 后面元素随便选。
                    mll prev_cnt = 0;
                    // 前面的方案数。
                    // 首先是选出 m, m + 2, m + 4 个。
                    {
                        ll init_val = ptr_r;
                        //初始情况下有 ptr_r 个作出 1 的贡献。
                        ll req = m - init_val; // 你至少需要 m 个。
                        ll maxn = req + ((i - req) / 2) * 2;
                        prev_cnt += maths::sum[i][maxn + 2]; // 超过尾部
                        if (req >= 0) {
                            prev_cnt -= maths::sum[i][req];
                        }
                    }
                    {
                        // 所有中间的都不做贡献的情况。
                        ll init_val = ptr_r;
                        // 首先你仍然有这么多的 1
                        ll req = m - init_val; // 你至少需要 m 个。
                        // 这部分仍然是一样的。
                        ll rest_elem = i - (ptr_r - ptr_l);
                        // 除了这个区间，你还能选择这些数。
                        ll maxn = req + ((rest_elem - req) / 2) * 2;
                        prev_cnt -= maths::sum[rest_elem][maxn + 2]; // 超过尾部
                        if (req >= 0) {
                            prev_cnt += maths::sum[rest_elem][req];
                        }
                    }
                    invaild_stat += prev_cnt * cnt;
                    // 但愿是对的。
                }
            }
            fout << (maths::pow2[n] - invaild_stat).x << "\n";
        }
    };

} // namespace solve

int main() {
    ll c;
    size_t q;
    maths::prework();
    io::fin >> c >> q;
    while (q--) {
        solve::solver s;
        s.solve();
    }
    return 0;
}

/**
 * t2。
 *
 * 我们有两个目标：最大化和计数。
 *
 * m 其实并不大。2 倍的 n。
 *
 * 哦。最大化就是定价全 1 的情况。
 *
 * 此时分两种情况。一种是钱用完了，一种是糖果用完了。
 *
 * 如果钱用完了。那么显然只有这一种方式。
 *
 * 否则，你可以选择小于剩下钱数的升到 2。
 * 组合书即可。
 *
 * 真的这么简单?
 *
 * 别急。
 *
 * 有可能存在相同的糖果。
 *
 * 假设此时钱用完了。那么最后一个买的糖果剩下 i 个，那么可以选择
 * 小于等于 i 个涨价。
 *
 * 剩下的糖果随便定价。无所谓。
 *
 * 呃呃呃。仔细想想。
 *
 * 感觉这种时候可以考虑 dp。
 *
 * dp[i][j] for  前 i 个糖果，共获得了 j 的收益。
 *
 * 首先需要排序。
 *
 * 就是，你的性价比不能太小。
 *
 * 不妨直接钦定后面所有数字的最大性价比。
 *
 * 好像也不行阿。
 *
 * 考虑 dp[i][j][k] 表示前 i 个糖果，然后用掉了 j 个硬币，
 * 然后最小性价比是 k。
 *
 * 感觉可以线段树阿。哦噢 a_i 1e9。那飞起来了。
 *
 * 离散化可。此时有 2n 种性价比。
 *
 * 但是带个 log 有点悬。
 *
 * 而且还有 1e3 的部分分。并且我不是很想写线段树。
 *
 * 哦是不是好像也步行。你的另一个维度会改变。
 *
 * 你直接枚举这个最小性价比。反正错解不优。
 *
 * 但是会重复。
 *
 * 对哦。会吗？会的。因为假设某个元素拿到最小值上一个。
 *
 * 那么也是一组合法的方案。。吗？不一定！
 *
 * 前提是你没有这个性价比的数。
 *
 * 感觉可以容斥。
 *
 * 感觉我走偏了。感觉我一开始的思路是对的。就是，此时是你的
 * 钱花完了。假设当前任何一个涨价了，那么你显然不能用这一块钱
 * 去买到等价物品。
 *
 * 因此。我们希望前半部分的最小性价比要大于后半部分的最大性价比。
 *
 * 不对，其中的任意一个连涨价都不可以。那么后面就随便选了。
 *
 * ？？？？？？我是否清醒？
 *
 * 那给这个数据范围是什么意思呢。明明可以线性算阿。
 *
 * 哦。题目读假了。原来不是全局最大值。
 *
 * 依旧考虑最优解是什么样子的。
 *
 * 我们希望最优解性价比也是排在前面的。
 *
 * 不是，我感觉这样贪心很有道理阿。
 *
 * 首先，假设可以通过替换一个数达到更优秀的结果。
 *
 * 显然可以通过替换一个为另一个达成。
 *
 * 显然，不可能是 1 - 1 的替换，根据贪心策略这个不可能出现。
 *
 * 考虑一次 1 + 1 - 2 的替换。根据贪心策略，如果 2 的性价比大于
 * （能不能等于？）两个 1 也是不可能出现的。
 *
 * 因此只有可能是一个大于一个小于。
 *
 * 考虑 2 - 1 + 1 的替换。
 *
 * 显然至少要求其中一个性价比大于 2 的性价比。也是不可能出现的。
 *
 * 其它情况都可规约成这几种情况。
 *
 * 因此只有可能把两个 1 换成一个 2。
 *#if 0
#include <algorithm>
#include <array>
#include <fstream>
#include <functional>
#include <vector>

using ll = long long;
using ull = unsigned long long;

namespace maths {
    const size_t N = 5005;

    template <ull mod> struct modular {
        ull x;

        void norm() {
            x -= (x >= mod) * mod;
            return;
        }

        modular() : x(0) {}
        modular(ll _x) {
            x = (_x % (ll)mod) + (ll)mod;
            norm();
            return;
        }

        friend modular operator+(const modular &lhs, const modular &rhs) {
            modular ret;
            ret.x = lhs.x + rhs.x;
            ret.norm();
            return ret;
        }
        friend modular operator*(const modular &lhs, const modular &rhs) {
            modular ret;
            ret.x = (lhs.x * rhs.x) % mod;
            return ret;
        }
        friend modular operator-(const modular &lhs, const modular &rhs) {
            modular ret;
            ret.x = lhs.x + mod - rhs.x;
            ret.norm();
            return ret;
        }

        modular operator+=(const modular &rhs) { return *this = *this + rhs; }
        modular operator*=(const modular &rhs) { return *this = *this * rhs; }
        modular operator-=(const modular &rhs) { return *this = *this - rhs; }
    };

    const ull mod = 998244353;
    using mll = modular<mod>;

    std::array<std::array<mll, N>, N> sum; // 以防万一。
    // 需要算下内存。
    // 首先，第一个维度。显然是元素个数级别。
    // 然后都开到 5e3 即可。

    std::array<mll, N> pow2;

    void prework() {
        pow2[0] = 1;
        for (size_t i = 1; i < N; i++) {
            pow2[i] = pow2[i - 1] * 2;
        }
        std::array<mll, N> C;
        C.fill(0);
        C[0] = 1;
        for (size_t i = 0; i + 2 < N; i++) {
            sum[0][i + 2] = sum[0][i] + C[i];
        }
        for (size_t i = 1; i < N; i++) {
            std::array<mll, N> new_C;
            new_C.fill(0);
            new_C[0] = 1;
            sum[i][2] = sum[0][0] + new_C[0];
            for (size_t j = 1; j + 2 < N; j++) {
                new_C[j] = C[j] + C[j - 1];
                sum[i][j + 2] = sum[i][j] + new_C[j];
            }
            C = new_C;
        }
        return;
    }
} // namespace maths

namespace io {
    std::ifstream fin("sale.in");
    std::ofstream fout("sale.out");
} // namespace io

namespace solve {
    using io::fin;
    using io::fout;
    using maths::mll;
    struct solver {
        std::vector<ll> a;
        void solve() {
            ull n, m;
            fin >> n >> m;
            a.resize(n);
            for (size_t i = 0; i < n; i++) {
                fin >> a[i];
            }
            std::sort(a.begin(), a.end(), std::greater<ll>());
            ll ptr_l = 0;
            mll invaild_stat = 0;
            for (size_t i = 0; i < n; i++) {
                while (a[ptr_l] >= a[i] * 2) {
                    ptr_l++;
                }
                // 需要找到第一个严格小于 a[i] * 2 的数。
                ll ptr_r = ptr_l;
                for (size_t j = i + 1; j < n; j++) {
                    // 然后，你需要找到最后一个严格大于 a[i] + a[j] 的位置。
                    while (a[ptr_r] > a[i] + a[j]) {
                        ptr_r++;
                    }
                    // 好的。这个时候 [l,r) 就是候选区间了！
                    if (ptr_l == ptr_r) {
                        continue;
                        // 候选区间没有数。
                    }
                    // 好的，接下来是关键的容斥部分。
                    mll cnt = maths::pow2[n - j - 1];
                    // 后面元素随便选。
                    mll prev_cnt = 0;
                    // 前面的方案数。
                    // 首先是选出 m, m + 2, m + 4 个。
                    size_t range_cnt = ptr_r - ptr_l;
                    ll rest_cnt = i - range_cnt;
                    ll ones = ptr_l;
                    for (size_t k = 1; k <= range_cnt; k++) {
                        ll req = m - 2 * k + 1 - 1 - ones - (range_cnt - k);
                        ll maxn = (rest_cnt - req) / 2 * 2 + req;
                        if (req < 0 || maxn < 0 || req > rest_cnt) {
                            continue;
                        }
                        prev_cnt +=
                            (maths::sum[rest_cnt][maxn + 2] -
                             (req - 2 >= 0 ? maths::sum[rest_cnt][req - 2]
                                           : 0)) *
                            (maths::sum[range_cnt][k + 2] -
                             maths::sum[range_cnt][k]);
                    }
                    invaild_stat += prev_cnt * cnt;
                    // 但愿是对的。
                }
                {
                    // 空一个位置的情况。
                    while (a[ptr_r] > a[i]) {
                        ptr_r++;
                    }
                    // 好的。这个时候 [l,r) 就是候选区间了！
                    if (ptr_l == ptr_r) {
                        continue;
                        // 候选区间没有数。
                    }
                    // 好的，接下来是关键的容斥部分。
                    mll cnt = 1;
                    // 后面元素随便选。
                    mll prev_cnt = 0;
                    // 前面的方案数。
                    // 首先是选出 m, m + 2, m + 4 个。
                    size_t range_cnt = ptr_r - ptr_l;
                    ll rest_cnt = i - range_cnt;
                    ll ones = ptr_l;
                    for (size_t k = 1; k <= range_cnt; k++) {
                        ll req = m - 2 * k + 1 - 1 - ones - (range_cnt - k);
                        ll maxn = (rest_cnt - req) / 2 * 2 + req;
                        if (req < 0 || maxn < 0 || req > rest_cnt) {
                            continue;
                        }
                        prev_cnt +=
                            (maths::sum[rest_cnt][maxn + 2] -
                             (req - 2 >= 0 ? maths::sum[rest_cnt][req - 2]
                                           : 0)) *
                            (maths::sum[range_cnt][k + 2] -
                             maths::sum[range_cnt][k]);
                    }
                    invaild_stat += prev_cnt * cnt;
                    // 但愿是对的。
                }
            }
            fout << (maths::pow2[n] - invaild_stat).x << "\n";
        }
    };

} // namespace solve

int main() {
    ll c;
    size_t q;
    maths::prework();
    io::fin >> c >> q;
    while (q--) {
        solve::solver s;
        s.solve();
    }
    return 0;
}
#endif

#if 0
#include <algorithm>
#include <array>
#include <fstream>
#include <functional>
#include <vector>

using ll = long long;
using ull = unsigned long long;

namespace maths {
    const size_t N = 5005;

    template <ull mod> struct modular {
        ull x;

        void norm() {
            x -= (x >= mod) * mod;
            return;
        }

        modular() : x(0) {}
        modular(ll _x) {
            x = (_x % (ll)mod) + (ll)mod;
            norm();
            return;
        }

        friend modular operator+(const modular &lhs, const modular &rhs) {
            modular ret;
            ret.x = lhs.x + rhs.x;
            ret.norm();
            return ret;
        }
        friend modular operator*(const modular &lhs, const modular &rhs) {
            modular ret;
            ret.x = (lhs.x * rhs.x) % mod;
            return ret;
        }
        friend modular operator-(const modular &lhs, const modular &rhs) {
            modular ret;
            ret.x = lhs.x + mod - rhs.x;
            ret.norm();
            return ret;
        }

        modular operator+=(const modular &rhs) { return *this = *this + rhs; }
        modular operator*=(const modular &rhs) { return *this = *this * rhs; }
        modular operator-=(const modular &rhs) { return *this = *this - rhs; }
    };

    const ull mod = 998244353;
    using mll = modular<mod>;

    std::array<std::array<mll, N>, N> sum; // 以防万一。
    // 需要算下内存。
    // 首先，第一个维度。显然是元素个数级别。
    // 然后都开到 5e3 即可。

    std::array<mll, N> pow2;

    void prework() {
        pow2[0] = 1;
        for (size_t i = 1; i < N; i++) {
            pow2[i] = pow2[i - 1] * 2;
        }
        std::array<mll, N> C;
        C.fill(0);
        C[0] = 1;
        for (size_t i = 0; i + 2 < N; i++) {
            sum[0][i + 2] = sum[0][i] + C[i];
        }
        for (size_t i = 1; i < N; i++) {
            std::array<mll, N> new_C;
            new_C.fill(0);
            new_C[0] = 1;
            sum[i][2] = sum[0][0] + new_C[0];
            for (size_t j = 1; j + 2 < N; j++) {
                new_C[j] = C[j] + C[j - 1];
                sum[i][j + 2] = sum[i][j] + new_C[j];
            }
            C = new_C;
        }
        return;
    }
} // namespace maths

namespace io {
    std::ifstream fin("sale.in");
    std::ofstream fout("sale.out");
} // namespace io

namespace solve {
    using io::fin;
    using io::fout;
    using maths::mll;
    struct solver {
        std::vector<ll> a;
        void solve() {
            ull n, m;
            fin >> n >> m;
            a.resize(n);
            for (size_t i = 0; i < n; i++) {
                fin >> a[i];
            }
            std::sort(a.begin(), a.end(), std::greater<ll>());
            ll ptr_l = 0;
            mll invaild_stat = 0;
            for (size_t i = 0; i < n; i++) {
                while (a[ptr_l] >= a[i] * 2) {
                    ptr_l++;
                }
                // 需要找到第一个严格小于 a[i] * 2 的数。
                ll ptr_r = ptr_l;
                for (size_t j = i + 1; j < n; j++) {
                    // 然后，你需要找到最后一个严格大于 a[i] + a[j] 的位置。
                    while (a[ptr_r] > a[i] + a[j]) {
                        ptr_r++;
                    }
                    // 好的。这个时候 [l,r) 就是候选区间了！
                    if (ptr_l == ptr_r) {
                        continue;
                        // 候选区间没有数。
                    }
                    // 好的，接下来是关键的容斥部分。
                    mll cnt = maths::pow2[n - j - 1];
                    // 后面元素随便选。
                    mll prev_cnt = 0;
                    // 前面的方案数。
                    // 首先是选出 m, m + 2, m + 4 个。
                    {
                        ll init_val = ptr_r;
                        //初始情况下有 ptr_r 个作出 1 的贡献。
                        ll req = m - init_val; // 你至少需要 m 个。
                        ll maxn = req + ((i - req) / 2) * 2;
                        prev_cnt += maths::sum[i][maxn + 2]; // 超过尾部
                        if (req >= 0) {
                            prev_cnt -= maths::sum[i][req];
                        }
                    }
                    {
                        // 所有中间的都不做贡献的情况。
                        ll init_val = ptr_r;
                        // 首先你仍然有这么多的 1
                        ll req = m - init_val; // 你至少需要 m 个。
                        // 这部分仍然是一样的。
                        ll rest_elem = i - (ptr_r - ptr_l);
                        // 除了这个区间，你还能选择这些数。
                        ll maxn = req + ((rest_elem - req) / 2) * 2;
                        prev_cnt -= maths::sum[rest_elem][maxn + 2]; // 超过尾部
                        if (req >= 0) {
                            prev_cnt -= maths::sum[rest_elem][req];
                        }
                    }
                    {
                        // 两边已经选择超过 m 个的情况。
                    }
                    invaild_stat += prev_cnt * cnt;
                    // 但愿是对的。
                }
                {
                    // 空一个位置的情况。
                    while (a[ptr_r] > a[i] + 0) {
                        ptr_r++;
                    }
                    // 好的。这个时候 [l,r) 就是候选区间了！
                    if (ptr_l == ptr_r) {
                        continue;
                        // 候选区间没有数。
                    }
                    // 好的，接下来是关键的容斥部分。
                    mll cnt = 1;
                    // 后面元素随便选。
                    mll prev_cnt = 0;
                    // 前面的方案数。
                    // 首先是选出 m, m + 2, m + 4 个。
                    {
                        ll init_val = ptr_r;
                        //初始情况下有 ptr_r 个作出 1 的贡献。
                        ll req = m - init_val; // 你至少需要 m 个。
                        ll maxn = req + ((i - req) / 2) * 2;
                        prev_cnt += maths::sum[i][maxn + 2]; // 超过尾部
                        if (req >= 0) {
                            prev_cnt -= maths::sum[i][req];
                        }
                    }
                    {
                        // 所有中间的都不做贡献的情况。
                        ll init_val = ptr_r;
                        // 首先你仍然有这么多的 1
                        ll req = m - init_val; // 你至少需要 m 个。
                        // 这部分仍然是一样的。
                        ll rest_elem = i - (ptr_r - ptr_l);
                        // 除了这个区间，你还能选择这些数。
                        ll maxn = req + ((rest_elem - req) / 2) * 2;
                        prev_cnt -= maths::sum[rest_elem][maxn + 2]; // 超过尾部
                        if (req >= 0) {
                            prev_cnt += maths::sum[rest_elem][req];
                        }
                    }
                    invaild_stat += prev_cnt * cnt;
                    // 但愿是对的。
                }
            }
            fout << (maths::pow2[n] - invaild_stat).x << "\n";
        }
    };

} // namespace solve

int main() {
    ll c;
    size_t q;
    maths::prework();
    io::fin >> c >> q;
    while (q--) {
        solve::solver s;
        s.solve();
    }
    return 0;
}

/**
 * t2。
 *
 * 我们有两个目标：最大化和计数。
 *
 * m 其实并不大。2 倍的 n。
 *
 * 哦。最大化就是定价全 1 的情况。
 *
 * 此时分两种情况。一种是钱用完了，一种是糖果用完了。
 *
 * 如果钱用完了。那么显然只有这一种方式。
 *
 * 否则，你可以选择小于剩下钱数的升到 2。
 * 组合书即可。
 *
 * 真的这么简单?
 *
 * 别急。
 *
 * 有可能存在相同的糖果。
 *
 * 假设此时钱用完了。那么最后一个买的糖果剩下 i 个，那么可以选择
 * 小于等于 i 个涨价。
 *
 * 剩下的糖果随便定价。无所谓。
 *
 * 呃呃呃。仔细想想。
 *
 * 感觉这种时候可以考虑 dp。
 *
 * dp[i][j] for  前 i 个糖果，共获得了 j 的收益。
 *
 * 首先需要排序。
 *
 * 就是，你的性价比不能太小。
 *
 * 不妨直接钦定后面所有数字的最大性价比。
 *
 * 好像也不行阿。
 *
 * 考虑 dp[i][j][k] 表示前 i 个糖果，然后用掉了 j 个硬币，
 * 然后最小性价比是 k。
 *
 * 感觉可以线段树阿。哦噢 a_i 1e9。那飞起来了。
 *
 * 离散化可。此时有 2n 种性价比。
 *
 * 但是带个 log 有点悬。
 *
 * 而且还有 1e3 的部分分。并且我不是很想写线段树。
 *
 * 哦是不是好像也步行。你的另一个维度会改变。
 *
 * 你直接枚举这个最小性价比。反正错解不优。
 *
 * 但是会重复。
 *
 * 对哦。会吗？会的。因为假设某个元素拿到最小值上一个。
 *
 * 那么也是一组合法的方案。。吗？不一定！
 *
 * 前提是你没有这个性价比的数。
 *
 * 感觉可以容斥。
 *
 * 感觉我走偏了。感觉我一开始的思路是对的。就是，此时是你的
 * 钱花完了。假设当前任何一个涨价了，那么你显然不能用这一块钱
 * 去买到等价物品。
 *
 * 因此。我们希望前半部分的最小性价比要大于后半部分的最大性价比。
 *
 * 不对，其中的任意一个连涨价都不可以。那么后面就随便选了。
 *
 * ？？？？？？我是否清醒？
 *
 * 那给这个数据范围是什么意思呢。明明可以线性算阿。
 *
 * 哦。题目读假了。原来不是全局最大值。
 *
 * 依旧考虑最优解是什么样子的。
 *
 * 我们希望最优解性价比也是排在前面的。
 *
 * 不是，我感觉这样贪心很有道理阿。
 *
 * 首先，假设可以通过替换一个数达到更优秀的结果。
 *
 * 显然可以通过替换一个为另一个达成。
 *
 * 显然，不可能是 1 - 1 的替换，根据贪心策略这个不可能出现。
 *
 * 考虑一次 1 + 1 - 2 的替换。根据贪心策略，如果 2 的性价比大于
 * （能不能等于？）两个 1 也是不可能出现的。
 *
 * 因此只有可能是一个大于一个小于。
 *
 * 考虑 2 - 1 + 1 的替换。
 *
 * 显然至少要求其中一个性价比大于 2 的性价比。也是不可能出现的。
 *
 * 其它情况都可规约成这几种情况。
 *
 * 因此只有可能把两个 1 换成一个 2。
 *
 * 而两个 1 必定是最小的那一个，并且 2 一定是因为没有位置被
 * 跳过的元素之一。
 *
 * 正难则反，考虑如何计算不符合的方案数。
 *
 * 哦噢对了其实是不能等于的，如果等于 2 会排在前面。
 *
 * 因此，我们。直接钦定一个 2?
 *
 * 哦，对了，我们需要去重，因此我们钦定这个替换的 2 是第一个被跳过的
 * 2。是不是这样也更方便计数。
 *
 * 或者我们直接枚举这两个 1？
 *
 * 只要这两个 1 之间存在一个性价比大于和但是小于的即可。
 *
 * 首先有一个要求，就是这两个数之间性价比之间必须全都是 价格为 2。
 *
 * 因此原价在中间的全部 /2 即可。
 *
 * 然后需要原价 / 2 严格小于大的那个数，并且原价大于两个数相加。
 *
 * 这对应了一个区间。区间内至少要有一个数。其余的数随意摆放。
 *
 * 等等，好像不能随意。你需要保证最后选到了这几个数。
 *
 * 我们把选出的两个数记作 x y 吧。
 *
 * 就是，选到了 x 之前要恰好选择 x - 2 个。
 *
 * 考虑那些可以作贡献，如果 x/2 严格大于等于 x。那么
 *
 * 可以作 2 或 1 的贡献，否则要 1 或 0 的贡献。
 *
 * 此外还需要保证指定区间内需要有一个 0 的贡献。
 *
 * 不好处理阿。
 *
 * 可以容斥掉吗。
 *
 * 所有数县作最少的贡献然后组合数即可。然后去除指定区间内部一个
 * 都没有的情况。
 *
 * 结束了吗？
 *
 * 算下样例。
 *
 * 哦似乎还有一个没得选的情况。
 *
 * 可以假设那个小的就是 0。
 *
 * 手算样例检验答案正确性。
 *
 * 好的被样例 hack 了。就是，你可能空了一个出来。
 *
 * 不对阿。为啥阿。应该能处理阿。
 *
 * 哦。之后还能选出一些 2 是吗。
 *
 * 无论如何，这些都不能被全部选上。就是区间内部的数阿。
 *
 * 否则就没有能替换的了。
 *
 * 还有希望。首先，需要选择完毕 x 之后剩下奇数个。
 *
 * 然后需要那些被丢弃的个数大于可以选择的个数。
 *
 * 就是我们不妨改变下代价的计算方式。就是，实际上是要么造成 2
 * 的贡献要么造成 1 的贡献。
 *
 * 我们希望总共的贡献大于 m 并且不是所有区间内部的数都造成了 1 的
 * 贡献。这个部分显然可以前缀和。
 *
 * 感觉很有道理阿。
 *
 * 过了样例的第一个。
 *
 * 神秘计数。
 *
 * 哎哎。
 *
 * 然后可以排序后用双指针替换二分。做法平凡的复杂度。
 * 
 * 稍等一下。你还需要保证 x 必须要被选上。也就是说，保证除了那个区间以外，
 * 你的和不超过 m。
 * 
 * 注意到，这部分，依旧可以容斥，是吗？
 * 
 * 不。不对。不可以吧。
 * 
 * 显然不能阿。
 * 
 * 被数数题狙击了。
 */
#endif
 *
 * 哦，对了，我们需要去重，因此我们钦定这个替换的 2 是第一个被跳过的
 * 2。是不是这样也更方便计数。
 *
 * 或者我们直接枚举这两个 1？
 *
 * 只要这两个 1 之间存在一个性价比大于和但是小于的即可。
 *
 * 首先有一个要求，就是这两个数之间性价比之间必须全都是 价格为 2。
 *
 * 因此原价在中间的全部 /2 即可。
 *
 * 然后需要原价 / 2 严格小于大的那个数，并且原价大于两个数相加。
 *
 * 这对应了一个区间。区间内至少要有一个数。其余的数随意摆放。
 *
 * 等等，好像不能随意。你需要保证最后选到了这几个数。
 *
 * 我们把选出的两个数记作 x y 吧。
 *
 * 就是，选到了 x 之前要恰好选择 x - 2 个。
 *
 * 考虑那些可以作贡献，如果 x/2 严格大于等于 x。那么
 *
 * 可以作 2 或 1 的贡献，否则要 1 或 0 的贡献。
 *
 * 此外还需要保证指定区间内需要有一个 0 的贡献。
 *
 * 不好处理阿。
 *
 * 可以容斥掉吗。
 *
 * 所有数县作最少的贡献然后组合数即可。然后去除指定区间内部一个
 * 都没有的情况。
 *
 * 结束了吗？
 *
 * 算下样例。
 *
 * 哦似乎还有一个没得选的情况。
 *
 * 可以假设那个小的就是 0。
 *
 * 手算样例检验答案正确性。
 *
 * 好的被样例 hack 了。就是，你可能空了一个出来。
 *
 * 不对阿。为啥阿。应该能处理阿。
 *
 * 哦。之后还能选出一些 2 是吗。
 *
 * 无论如何，这些都不能被全部选上。就是区间内部的数阿。
 *
 * 否则就没有能替换的了。
 *
 * 还有希望。首先，需要选择完毕 x 之后剩下奇数个。
 *
 * 然后需要那些被丢弃的个数大于可以选择的个数。
 *
 * 就是我们不妨改变下代价的计算方式。就是，实际上是要么造成 2
 * 的贡献要么造成 1 的贡献。
 *
 * 我们希望总共的贡献大于 m 并且不是所有区间内部的数都造成了 1 的
 * 贡献。这个部分显然可以前缀和。
 *
 * 感觉很有道理阿。
 *
 * 过了样例的第一个。
 *
 * 神秘计数。
 *
 * 哎哎。
 *
 * 然后可以排序后用双指针替换二分。做法平凡的复杂度。
 * 
 * 稍等一下。你还需要保证 x 必须要被选上。也就是说，保证除了那个区间以外，
 * 你的和不超过 m。
 * 
 * 注意到，这部分，依旧可以容斥，是吗？
 * 
 * 不。不对。不可以吧。
 * 
 * 显然不能阿。
 * 
 * 被数数题狙击了。
 */
#endif