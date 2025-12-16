#include<iostream>
#include<cstdlib>
#include<algorithm>

#define int unsigned long long

int test_case;
inline bool in(int l, int r) { return l <= test_case && test_case <= r; }

constexpr int N = 5000 + 5;
constexpr int MOD = 998244353;

int n, m;
struct B { int a, w; } b_[N], br[N];

inline void solve_bruce() {
    std::cin >> n >> m;
    for(int i = 1; i <= n; ++i) std::cin >> b_[i].a;
    int cnt = 0;
    for(int s = 0; s < (1 << n); ++s) {
        int sum = 0, best = 0, M = m;
        for(int i = 1; i <= n; ++i) br[i] = b_[i];
        for(int j = 0; j < n; ++j) br[j + 1].w = 1 + (bool)(s & (1 << j));
        for(int p = 0; p < (1 << n); ++p) {
            int psum = 0, pb = 0;
            for(int i = 0; i < n; ++i) if(p & (1 << i)) psum += br[i + 1].w, pb += br[i + 1].a;
            if(psum <= m) best = std::max(best, pb);
        }
        std::sort(br + 1, br + n + 1, [&](B a, B b) {
            if(a.a * b.w != b.a * a.w) return a.a * b.w > b.a * a.w;
            else return a.a > b.a;
        });
        for(int i = 1; i <= n; ++i) {
            if(M >= br[i].w) M -= br[i].w, sum += br[i].a;
        }
        if(sum == best) ++cnt;
        /*for(int i = 1; i <= n; ++i) {
            std::cerr << "(" << br[i].a << ", " << br[i].w << "), ";
        }
        std::cerr << best << ", " << sum << "\n";*/
    }
    std::cout << cnt << "\n";
}

int fpow(int x, int y) {
    if(!x || !y) return !y;
    int res = fpow(x, y >> 1);
    res *= res, res %= MOD;
    if(y & 1) (res *= x) %= MOD;
    return res;
}

inline void solve_pow2() {
    std::cin >> n >> m;
    for(int i = 1; i <= n; ++i) std::cin >> b_[i].a;
    std::cout << fpow(2, n) << "\n";
}

inline void solve() {
    if(in(0, 5)) solve_bruce();
    else if(in(18, 18)) solve_pow2();
    else solve_bruce();
}

signed main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::freopen("sale.in", "r", stdin);
    std::freopen("sale.out", "w", stdout);

    int t; std::cin >> test_case >> t;
    while(t--) solve();

    return 0;
}
