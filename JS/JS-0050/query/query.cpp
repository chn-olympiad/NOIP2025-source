// chennie ls bless me
// Cubber ls bless me
// pmd ls bless me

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
    std::vector<int> a(n + 1);
    for (int i = 1; i <= n; ++i) a[i] = read<int>();
    std::vector<i64> sum(n + 1);
    for (int i = 1; i <=n; ++i) {
        sum[i] = sum[i - 1] + a[i];
    }
    int q = read<int>();
    while (q--) {
        int L = read<int>();
        int R = read<int>();
        std::cout << 0 << '\n';
    }
}

int main() {
    IO("query");
    int _ = 1;
    // _ = read<int>();
    while (_--) solve();
    return 0;
}