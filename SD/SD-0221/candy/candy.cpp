#include<bits/stdc++.h>
#define rep(_id, _st, _ed) for(int _id = (_st); _id <= (_ed); _id++)
#define per(_id, _st, _ed) for(int _id = (_st); _id >= (_ed); _id--)
#define db std::cerr
#define dbendl std::cerr << "\n";
#define dbg(x) std::cerr << (#x) << ": " << (x) << "\n";
#define fastread std::cin.tie(nullptr) -> sync_with_stdio(false);
#define file(x) std::freopen(x".in", "r", stdin); std::freopen(x".out", "w", stdout);
#define lookTime std::cerr << 1.0 * clock() / CLOCKS_PER_SEC << "s used\n";

using i64 = long long;

constexpr int maxn = 100005;

int n;
i64 m;

std::pair<i64, i64> a[maxn];

inline void solve() {
    std::cin >> n >> m;

    rep (i, 1, n) std::cin >> a[i].first >> a[i].second;

    i64 mn = 1e18;
    rep (i, 1, n) mn = std::min(mn, a[i].first + a[i].second); 

    std::sort(a + 1, a + n + 1);

    i64 rst = m;
    i64 ans = (m / mn) * 2ll;

    rep (i, 1, n) {
        rst -= a[i].first;
        ans = std::max(ans, i + (rst / mn) * 2ll);
    }

    std::cout << ans << "\n";
}

int main() {
    fastread

    file("candy")

    solve();

    return 0;
}