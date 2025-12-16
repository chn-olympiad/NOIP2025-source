#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
constexpr int N = 50003, M = 1024;
constexpr ll INF = 1e18;
int n, q, L[M], R[M];
ll a[N], ans[N];
void print_ans() {
#ifdef DEBUG
    for(int i = 1; i <= n; i++) {
        std::cerr << ans[i] << " \n"[i == n];
    }
#endif
    ull res = 0;
    for(int i = 1; i <= n; i++) {
        res ^= (ull)i * (ull)ans[i];
    }
    std::cout << res << "\n";
}
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cin >> n;
    for(int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }
    for(int i = 1; i <= n; i++) {
        a[i] += a[i - 1];
    }
    std::cin >> q;
    for(int i = 0; i < q; i++) {
        std::cin >> L[i] >> R[i];
    }
    for(int t = 0; t < q; t++) {
        std::fill(ans + 1, ans + n + 1, -INF);
        ll cur = INF;
        for(int r = 1; r <= n; r++) {
            for(int l = std::max(r - R[t], 0); l <= r - L[t]; l++) {
                cur = std::min(cur, a[l]);
                ans[l + 1] = std::max(ans[l + 1], a[r] - cur);
            }
            for(int l = r - L[t] + 1; l < r; l++) {
                ans[l + 1] = std::max(ans[l + 1], a[r] - cur);
            }
        }
        print_ans();
    }
    return 0;
}
