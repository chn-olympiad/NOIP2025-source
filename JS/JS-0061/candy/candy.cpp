#include <algorithm>
#include <fstream>
#include <utility>
#include <vector>

using ll = long long;
using ull = unsigned long long;

namespace solve {
    void solve() {
        std::ifstream fin("candy.in");
        std::ofstream fout("candy.out");
        ull n, m;
        fin >> n >> m;
        std::vector<std::pair<ll, ll>> v(n);
        ll min_price = 0x3f3f3f3f3f3f3f3f;
        for (size_t i = 0; i < n; i++) {
            fin >> v[i].first >> v[i].second;
            min_price = std::min(min_price, v[i].first + v[i].second);
        }
        std::sort(v.begin(), v.end());
        ll sum = 0;
        ll ans = (static_cast<ll>(m) / min_price) * 2;
        for (size_t i = 0; i < n; i++) {
            sum += v[i].first;
            ans = std::max(static_cast<ll>(i) + 1 +
                               ((static_cast<ll>(m) - sum) / min_price) * 2,
                           ans);
        }
        fout << ans << std::endl;
    }
} // namespace solve

int main() {
    solve::solve();
    return 0;
}

/**
 * 好的。看看第一题目。
 *
 * 按照惯例，noip t1 是贪心。
 *
 * 而且这道题一看就很能贪。
 *
 * 考虑打包起来？
 *
 * 因为你每次最多造成 1 的贡献。
 *
 * 容易发现，假设最后取了 i 个奇数，那一定是 i 个最小的。
 *
 * 然后剩下的取性价比最大的即可。
 */