#include <bits/stdc++.h>

using i64 = long long;
using u64 = unsigned long long;
using i128 = __int128_t;
auto& IG = std::ignore;
const i64 MAXN = 5e4 + 10, MAXM = 30, INF = 0x3f3f3f3f3f3f3f3f;
i64 n, ar[MAXN], fr[MAXN][MAXM], sum[MAXN], q, que[MAXN];

void solve(void) {
    std::cin >> n;
    for (i64 i = 1; i <= n; ++i) {
        std::cin >> ar[i];
        sum[i] = sum[i - 1] + ar[i];
        fr[i][0] = sum[i];
    }
    for (i64 j = 1; j <= 20; ++j) {
        for (i64 i = 1; i + (1ll << j) - 1 <= n; ++i) {
            fr[i][j] = std::max(fr[i][j - 1], fr[i + (1ll << (j - 1))][j - 1]);
        }
    }
    auto query = [&] (i64 l, i64 r) {
        i64 lg = std::__lg(r - l + 1);
        return std::max(fr[l][lg], fr[r - (1ll << lg) + 1][lg]);
    };
    std::cin >> q;
    while (q--) {
        i64 minl = 0, maxl = 0;
        std::cin >> minl >> maxl;
        if (minl == maxl) {
            i64 hh = 0, tt = -1;
            u64 ans = 0;
            for (i64 i = 1; i <= n; ++i) {
                while (hh <= tt && que[hh] < i - minl + 1) ++hh;
                if (i + minl - 1 <= n) {
                    while (hh <= tt && sum[que[tt] + minl - 1] - sum[que[tt] - 1] <= sum[i + minl - 1] - sum[i - 1]) --tt;
                    que[++tt] = i;
                }
                i64 res = sum[que[hh] + minl - 1] - sum[que[hh] - 1];
                ans ^= (u64) i * (u64) res;
            }
            std::cout << ans << '\n';
            continue;
        }
        u64 ans = 0;
        for (i64 i = 1; i <= n; ++i) {
            i64 res = -INF;
            for (i64 l = std::max(1ll, i - maxl + 1); l <= i; ++l) {
                i64 minr = std::max(i, l + minl - 1), maxr = std::min(n, l + maxl - 1);
                if (minr > maxr) break;
                res = std::max(res, query(minr, maxr) - sum[l - 1]);
            }
//            std::cout << res << ' ';
            ans ^= (u64) i * (u64) res;
        }
//        std::cout << '\n';
        std::cout << ans << '\n';
    }
}

int main() {
    IG = freopen("query.in", "r", stdin);
    IG = freopen("query.out", "w", stdout);

    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    std::cout.tie(0);

    solve();

    return 0;
}
