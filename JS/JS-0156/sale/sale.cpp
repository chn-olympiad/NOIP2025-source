#include <iostream>
#include <algorithm>
#define input_file "sale.in"
#define int long long
const int N = 5002, mod = 998244353;

int c, t, n, m, ans;
int a[N], b[N];

void solve() {
    std::cin >> n >> m;
    ans = 1 << n;
    for(int i = 1; i <= n; i++) {
        std::cin >> a[i];
        a[i] <<= 1;
    }

    std::sort(a + 1, a + n + 1, std::greater<int>());

    for(int i = 0; i < 1 << n; i++) {
        for(int j = 1; j <= n; j++) {
            if(i & (1 << (j - 1))) b[j] = a[j] >> 1;
            else b[j] = a[j];
        }
        // for(int j = 1; j <= n; j++) std::cout << b[j] << ' ';
        // std::cout << '\n';

        for(int j = 1; j <= n; j++) {
            if(b[i + 1] > b[i]) { --ans; break; }
        }
    }

    std::cout << ans << '\n';
}

signed main() {
    freopen(input_file, "r", stdin);
    freopen("sale.out", "w", stdout);

    std::cin.tie(0)->sync_with_stdio(false);

    std::cin >> c >> t;
    while(t--) solve();

    return 0;
}

/*
0 1
3 2
1 3 5
*/

