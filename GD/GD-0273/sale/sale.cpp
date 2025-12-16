#include <bits/stdc++.h>
typedef long long ll;
constexpr int N = 5003;
constexpr ll mod = 998244353;
int cid, T, n, m, a[N];
ll pw2[N], C[N][N];
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    pw2[0] = 1;
    for(int i = 1; i < N; i++) {
        pw2[i] = (pw2[i - 1] << 1) % mod;
    }
    for(int i = 0; i < N; i++) {
        C[i][0] = 1;
        for(int j = 1; j <= i; j++) {
            C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % mod;
        }
    }
    std::cin >> cid >> T;
    while(T--) {
        std::cin >> n >> m;
        for(int i = 1; i <= n; i++) {
            std::cin >> a[i];
        }
        std::sort(a + 1, a + n + 1, [](int x, int y) {return x > y;});
        ll ans = 0;
        for(int j = 1; j <= n; j++) {
            int y = a[j];
            int k = n;
            for(int i = j + 1; i <= n; i++) {
                int x = a[i];
                if(x * 2 <= y) break;
                if(x == y) continue;
                while(x + a[k] < y) --k;
                if(m - j - 1 >= 0 && m - j - 1 <= i - 2) {
                    ans = (ans + C[i - 2][m - j - 1] * pw2[n - k]) % mod;
                }
            }
        }
        std::cout << (pw2[n] - ans + mod) % mod << "\n";
    }
    return 0;
}
