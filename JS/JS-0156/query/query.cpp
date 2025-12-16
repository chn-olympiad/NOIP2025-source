#include <iostream>
#include <cstring>
#define input_file "query.in"
#define int long long
#define size_t unsigned long long
const int N = 5e4+2;

int n, q, l, r;
int a[N], s[N], k[N];

signed main() {
    freopen(input_file, "r", stdin);
    freopen("query.out", "w", stdout);

    std::cin.tie(0)->sync_with_stdio(false);

    std::cin >> n;
    for(int i = 1; i <= n; i++) {
        std::cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }
    // std::cout << '\n';

    std::cin >> q;

    while(q--) {
        memset(k, 0xff, sizeof k);

        std::cin >> l >> r;

        for(int i = 1; i <= n; i++) {
            for(int len = l; len <= r; len++) {
                for(int left = std::max(1ll, i - len + 1); left + len - 1 <= std::min(n, i + len - 1); left++) {
                    k[i] = std::max(k[i], s[left + len - 1] - s[left - 1]);
                }
            }
            // std::cout << i << "->" << k[i] << '\n';
        }

        // for(size_t i = 1; i <= n; i++) std::cout << k[i] << ' ';
        // std::cout<< '\n';

        size_t ans = 0;
        for(size_t i = 1; i <= n; i++) ans ^= i * k[i];
        std::cout << ans << '\n';
    }

    return 0;
}

/*
4
2 4 ‐5 1
3
1 2
3 4
1 4
*/
