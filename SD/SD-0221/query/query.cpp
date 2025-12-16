#include<bits/stdc++.h>
#define rep(_id, _st, _ed) for(int _id = (_st); _id <= (_ed); _id++)
#define per(_id, _st, _ed) for(int _id = (_st); _id >= (_ed); _id--)
#define db std::cerr
#define dbendl std::cerr << "\n";
#define dbg(x) std::cerr << (#x) << ": " << (x) << "\n";
#define fastread std::cin.tie(nullptr) -> sync_with_stdio(false);
#define file(x) std::freopen(x".in", "r", stdin); std::freopen(x".out", "w", stdout);
#define lookTime std::cerr << 1.0 * clock() / CLOCKS_PER_SEC << "s used\n";

constexpr int maxn = 10005;

int n, q;

inline void solve() {
    std::cin >> n;
    rep (i, 1, n) std::cin >> a[i];
    std::cin >> q;
    while (q--) {
        int l, r; std::cin >> l >> r;
        rep (i, 1, n) rep (j, i, n) {
            if (j - i + 1 <= r and j - i + 1 >= l) {
            }
        }
    }
}

int main() {
    fastread

    file("query")

    solve();

    return 0;
}