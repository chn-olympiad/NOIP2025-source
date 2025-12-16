#include<iostream>
#include<cstdlib>

constexpr int N = 5e4 + 5;
typedef long long ll;
typedef unsigned long long ull;

int n, q, a[N]; ll pre[N];

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::freopen("query.in", "r", stdin);
    std::freopen("query.out", "w", stdout);

    std::cin >> n;
    for(int i = 1; i <= n; ++i) std::cin >> a[i], pre[i] = pre[i - 1] + a[i];
    std::cin >> q; while(q--) {
        int L, R; std::cin >> L >> R;
        ull ans = 0;
        for(int i = 1; i <= n; ++i) {
            ll max = -1e16;
            for(int l = 1; l <= i; ++l) {
                for(int r = L + l - 1; r - l + 1 <= R; ++r) {
                    if(r < i) continue;
                    max = std::max(max, pre[r] - pre[l - 1]);
                }
            }
            // std::cerr << max << " ";
            ans ^= (max * (1ull * i));
        }
        std::cout << ans << "\n";
    }

    return 0;
}
