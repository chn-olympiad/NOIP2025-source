#include <bits/stdc++.h>

using i64 = long long;
auto& IG = std::ignore;
const i64 MAXN = 8010, BF_MAXN = 25, BF_MAXK = (1ll << 18) + 5, INF = 0x3f3f3f3f3f3f3f3f;
i64 n, m, far[MAXN];
std::vector<i64> gr[MAXN];
i64 fr[BF_MAXN][BF_MAXK], hr[BF_MAXK];

void dfs(i64 u) {
    for (i64 i = 0; i < (1ll << n); ++i) {
        fr[u][i] = -INF;
    }
    for (i64 i = 0; i < n; ++i) {
        if (!i) {
            fr[u][1ll << i] = 1;
        }
        else {
            fr[u][1ll << i] = 0;
        }
    }
    if (!gr[u].size()) {
        return;
    }
    for (i64 v : gr[u]) {
        dfs(v);
        for (i64 i = 0; i < (1ll << n); ++i) {
            hr[i] = -INF;
        }
        for (i64 mask = 0; mask < (1ll << n); ++mask) {
            for (i64 smask = 0; smask < (1ll << n); ++smask) {
                hr[mask | smask] = std::max(hr[mask | smask], fr[u][mask] + fr[v][smask]);
            }
        }
        for (i64 i = 0; i < (1ll << n); ++i) {
            fr[u][i] = hr[i];
        }
    }
    for (i64 mask = 0; mask < (1ll << n); ++mask) {
        i64 x = 0;
        while (mask >> x & 1) ++x;
        fr[u][mask] += x;
    }
//    for (i64 mask = 0; mask < (1ll << n); ++mask) {
//        i64 res = 0;
//        for (i64 i = 0; i < n; ++i) if (mask >> i & 1) {
//            i64 bst = 0;
//            for (i64 v : gr[u]) {
//                i64 mx = 0;
//                for (i64 smask = mask; smask; smask = (smask - 1) & mask) {
//                    mx = std::max(res, fr[v][smask]);
//                }
//                bst += mx;
//            }
//            res = std::max(res, bst);
//        }
//        i64 x = 0;
//        while (mask >> x & 1) ++x;
//        fr[u][mask] = res + x;
//    }
}

void solve(void) {
    std::cin >> n >> m;
    for (i64 i = 1; i <= n; ++i) {
        gr[i].clear();
    }
    for (i64 i = 2; i <= n; ++i) {
        std::cin >> far[i];
        gr[far[i]].emplace_back(i);
    }
    if (m == 1) {
        std::cout << n - 1 << '\n';
        return;
    }
//    if (m == 2) {
//
//        return;
//    }
    dfs(1);
//    for (i64 i = 1; i <= n; ++i) {
//        for (i64 mask = 0; mask < (1ll << n); ++mask) {
//                std::cout << i << ' ';
//            for (i64 j = 0; j < n; ++j)  {
//                std::cout << (mask >> j & 1);
//            }
//            std::cout << ' ' << fr[i][mask] << '\n';
//        }
//    }
    i64 ans = 0;
    for (i64 mask = 0; mask < (1ll << n); ++mask) {
        ans = std::max(ans, fr[1][mask]);
    }
    std::cout << ans << '\n';
}

int main() {
    IG = freopen("tree.in", "r", stdin);
    IG = freopen("tree.out", "w", stdout);

    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    std::cout.tie(0);

    i64 t = 0;
    std::cin >> t;
    while (t--) solve();

    return 0;
}
