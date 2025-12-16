#include<bits/stdc++.h>
using namespace std;
#define int long long
#define il inline
#define rg register
#define vi std::vector<int>
#define L(i, a, b) for (rg int i = (a); i <= (b); i++)
#define R(i, a, b) for (rg int i = (a); i >= (b); i--)
#define rep(i, a) for (rg auto i : (a))
const int N = 1e5 + 5, M = 3e3 + 3, p = 1e9 + 7, inf = 8e18;
namespace zrh{
    using ull = unsigned long long;
    int n, a[N], s[N], q, mx[M][M], ans[N];
    il void slv(){
    	memset(mx, -0x3f, sizeof(mx)), memset(ans, -0x3f, sizeof(ans));
        std::cin >> n; L(i, 1, n) std::cin >> a[i], s[i] = s[i - 1] + a[i];
        L(i, 1, n) L(j, i, n) mx[i][j] = max(mx[i][j - 1], s[j]);
        std::cin >> q;
        L(_, 1, q){
            int L, R; std::cin >> L >> R;
            L(i, 1, n){
                R(l, i, 1){
                    if (i - l + 1 > R) break; if (max(i, l + L - 1) > min(n, l + R - 1)) continue;
                    int w = mx[max(i, l + L - 1)][min(n, l + R - 1)] - s[l - 1];
                    ans[i] = max(ans[i], w);
                }
            }
            ull ret = 0; L(i, 1, n) ret ^= (ull)i * ans[i], ans[i] = -inf / 2;
            std::cout << ret << "\n";
        }
    }
} signed main(){
    freopen("query.in", "r", stdin); freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(0), cout.tie(0);
    return zrh::slv(), 0;
}
// g++ query.cpp -o query -std=c++14 "-Wl,--stack=512000000" -O2 -Wall -Wextra -Wshadow;if($?){./query}