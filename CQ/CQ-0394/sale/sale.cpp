#include <bits/stdc++.h>
#define int long long
using ll = long long;

const int N = 1000 + 10;
const int mod = 998244353;

int a[N];
struct Node {
    int a;
    int w;
    double p;
    int id;
} arr[20], T[20], T1[20];
int dp[610];

int qpow(int n, int m, int p) {
    int res = 1;
    while (m) {
        if (m & 1) res = res * n % mod;
        m >>= 1;
        n = n * n % mod;
    }
    return res;
}

void solve() {
    int n, m, ans = 0;
    std::cin >> n >> m;
    for (int i = 0; i < n; i++)
        std::cin >> arr[i].a, arr[i].id = i;

    for (int S = 0; S < (1 << n); S++) {
        int x = S;
        for (int cnt = 0; cnt < n; cnt++, x >>= 1) {
            if (x & 1) arr[cnt].w = 2;
            else arr[cnt].w = 1;
            arr[cnt].p = arr[cnt].a * 1. / arr[cnt].w;
        }

        // for (int i = 0; i < n; i++)
        //     std::cout << arr[i].a << ',' << arr[i].w << ',' << arr[i].p << " \n"[i == n - 1];

        memset(dp, -0x3f, sizeof dp);
        dp[0] = 0;
        for (int i = 0; i < n; i++) {
            for (int v = m; v >= arr[i].w; v--) {
                dp[v] = std::max(dp[v], dp[v - arr[i].w] + arr[i].a);
            }
        }
        int max = *std::max_element(dp, dp + m + 1);
        for (int i = 0; i < n; i++) T[i] = arr[i];

        std::sort(T, T + n, [&](const Node &a, const Node &b) {
            if (a.p != b.p) return a.p > b.p;
            if (a.a != b.a) return a.a > b.a;
            return a.id < b.id;
        });

        int t = m; int res = 0;
        for (int i = 0; i < n; i++) {
            if (t - T[i].w >= 0) {
                t -= T[i].w; res += T[i].a;
            }
        }
        // for (int i = 0; i < n; i++)
        //     std::cout << arr[i].w << " \n"[i == n - 1];
        // std::cout << res << ' ' << max << '\n';
        // if (res == max) std::cout << "pass\n";
        ans += (res == max);
    }
    std::cout << ans << '\n';
}



signed main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    int c, t;
    std::cin >> c >> t;
    if (c <= 5) while (t--) solve();
    if (c == 16) {
        while (t--) {
            int n, m;
            std::cin >> n >> m;
            for (int i = 1; i <= n; i++) {
                int x; std::cin >> x;
            }
            std::cout << qpow(2, n, mod) << '\n';
        }
    }
    return 0; 
}
// 30
