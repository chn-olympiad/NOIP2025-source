#include <iostream>
#include <climits>
#include <iomanip>
#include <set>
#include <map>
#include <numeric>
#include <algorithm>
#include <assert.h>
#include <queue>
#include <vector>
#include <array>
using i64 = long long;
#define IO(s) assert(freopen(s".in", "r", stdin)); assert(freopen(s".out", "w", stdout))
#define sz(x) (int)x.size()
const int mod = 998244353;
const int N = 5050;

std::array<std::array<int, N>, N> C;

template<typename T>
inline T read() {
    T x = 0;
    T f = 1;
    int ch = getchar();
    while (!isdigit(ch)) {
        if (ch == '-') f = -f;
        ch = getchar();
    }
    while (isdigit(ch)) {
        x = (x << 3) + (x << 1) + (ch ^ 48);
        ch = getchar();
    }
    return f * x;
}

void solve() {
    int n = read<int>();
    int m = read<int>();
    std::vector<i64> a(n);
    for (int i = 0; i < n; ++i) a[i] = read<i64>() * 2;
    if (n <= 10) {
        int ans = 0;
        for (int mask = 0; mask < (1 << n); ++mask) {
            std::vector<std::pair<i64, i64>> b;
            std::vector<std::pair<i64, i64>> w;
            for (int i = 0; i < n; ++i) {
                if ((mask >> i) & 1) {
                    b.emplace_back(a[i] / 2, a[i]);
                    w.emplace_back(a[i], 2);
                }
                else {
                    b.emplace_back(a[i], a[i]);
                    w.emplace_back(a[i], 1);
                }
            }
            std::sort(b.begin(), b.end(), [&](std::pair<i64, i64> aa, std::pair<i64, i64> bb) {
                if (aa.first == bb.first) return aa.second > bb.second;
                else return aa.first > bb.first;
            });
            i64 val = 0;
            i64 rem = m;
            for (int i = 0; i < n; ++i) {
                int ww = 1;
                if (b[i].first != b[i].second) ww = 2;
                if (rem >= ww) {
                    rem -= ww;
                    val += b[i].second;
                }
            }
            std::vector<i64> dp(m + 1);
            // dp[0] = 0;
            for (int i = 0; i < n; ++i) {
                for (int j = m; j >= w[i].second; --j) {
                    dp[j] = std::max(dp[j], dp[j - w[i].second] + w[i].first);
                }
            }
            if (val == std::max(dp[m], dp[m - 1])) ++ans;
        }
        std::cout << ans << '\n';
        return;
    }
    std::sort(a.begin(), a.end());
    if (a.front() == a.back()) {
        i64 res = 1;
        for (int i = 1; i <= n; ++i) res = (res + res) % mod;
        std::cout << res;
        return;
    }
    std::cout << 0 << '\n';
}

int main() {
    IO("sale");
    int _ = 1;
    _ = read<int>();
    _ = read<int>();
    while (_--) solve();
    return 0;
}