#include<bits/stdc++.h>
#define rep(_id, _st, _ed) for(int _id = (_st); _id <= (_ed); _id++)
#define per(_id, _st, _ed) for(int _id = (_st); _id >= (_ed); _id--)
#define db std::cerr
#define dbendl std::cerr << "\n";
#define dbg(x) std::cerr << (#x) << ": " << (x) << "\n";
#define fastread std::cin.tie(nullptr) -> sync_with_stdio(false);
#define file(x) std::freopen(x".in", "r", stdin); std::freopen(x".out", "w", stdout);
#define lookTime std::cerr << 1.0 * clock() / CLOCKS_PER_SEC << "s used\n";

constexpr int maxn = 8005;

int n, m;
int p[maxn];

namespace Task1 {
    inline void solve() {
        if (m == 1) std::cout << "1\n";
        else std::cout << n + 1 << "\n";
    }
}

namespace Task0 {
    constexpr int maxn = 10;
    std::vector<int> g[maxn];

    int ans = 0;
    int a[maxn];

    int cur = 0;
    std::bitset<maxn> dfs(int now) {
        std::bitset<maxn> nows;
        nows.set(a[now]);
        for (auto t : g[now]) {
            auto ts = dfs(t);
            nows |= ts;
        }

        rep (i, 0, n) {
            if (not nows[i]) {
                cur += i;
                return nows;
            }
        }
        assert(0);
        return nows;
    }

    inline int calc() {
        cur = 0;
        dfs(1);
        return cur;
    }

    void solve(int now) {
        if (now == n + 1) {
            ans = std::max(ans, calc());
            return;
        }

        rep (i, 0, n - 1) {
            a[now] = i;
            solve(now + 1); 
        }
    }

    inline void solve() {
        rep (i, 1, n) std::exchange(g[i], {});

        rep (i, 2, n) g[p[i]].push_back(i);
        ans = 0;
        solve(1);
        std::cout << ans << "\n";
    }
}

inline void solve() {
    std::cin >> n >> m;
    rep (i, 2, n) std::cin >> p[i];

    Task0::solve();
}

int main() {
    fastread

    file("tree")

    int _; std::cin >> _;

    while (_--) solve();
    lookTime

    return 0;
}