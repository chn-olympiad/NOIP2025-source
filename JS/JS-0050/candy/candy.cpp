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
    i64 m = read<i64>();
    std::vector<i64> a(n);
    std::vector<i64> b(n);
    std::pair<i64, i64> min = {10000000000, 10000000000};
    std::vector<std::pair<i64, i64>> v(n);
    for (int i = 0; i < n; ++i) {
        a[i] = read<int>();
        b[i] = read<int>();
        min = std::min(min, {a[i] + b[i], a[i]});
        v[i] = {a[i], a[i] + b[i]};
    }
    std::pair<i64, i64> pp = {min.second, min.first};
    i64 cnt1 = m / min.first * 2;
    i64 sum = 0;
    // std::cout << pp.first << ' ' << pp.second << '\n';
    std::sort(v.begin(), v.end());
    for (int i = 0; i < n; ++i) {
        sum += v[i].first;
        if (sum > m) break;
        if (v[i] < pp) {
            i64 tmp = m - sum;
            i64 res = tmp / min.first * 2;
            int f = 0;
            i64 rem = tmp - res / 2 * min.first;
            if (rem >= min.second) f = 1;
            cnt1 = std::max(cnt1, res + f + i + 1);
        } else {
            i64 tmp = m - sum - min.second;
            if (tmp < 0) continue;
            i64 res = tmp / min.first * 2;
            int f = 0;
            i64 rem = tmp - res / 2 * min.first;
            if (rem >= min.second) f = 1;
            cnt1 = std::max(cnt1, res + f + i + 2);
        }
        // std::cout << cnt1 << '\n';
    }
    std::cout << cnt1 << '\n';
}
int main() {
    IO("candy");
    int _ = 1;
    // _ = read<int>();
    while (_--) solve();
    return 0;
}