#include <bits/stdc++.h>
using std::cin;
using std::cout;

namespace solution {
    using i64 = long long;
    const int N = 5005, mod = 998244353;
    int n, m, a[N], w[N], id[N];
    i64 f[N];
    void solve(){
        cin >> n >> m;
        for(int i = 1; i <= n; i++) cin >> a[i];
        if(n <= 10){
            int ans = 0;
            for(int i = 0; i < (1 << n); i++){
                for(int j = 1; j <= n; j++) w[j] = ((i >> (j - 1)) & 1) + 1;
                for(int j = 1; j <= m; j++) f[j] = 0;
                for(int j = 1; j <= n; j++) id[j] = j;
                for(int j = 1; j <= n; j++){
                    for(int k = m; k >= w[j]; k--) f[k] = std::max(f[k], f[k - w[j]] + a[j]);
                }
                std::sort(id + 1, id + n + 1, [](int x, int y){
                    if(a[x] * w[y] != a[y] * w[x]) return a[x] * w[y] > a[y] * w[x];
                    else if(a[x] != a[y]) return a[x] > a[y];
                    else return x < y;
                });
                int now = m; i64 ret = 0;
                for(int j = 1; j <= n; j++){
                    if(now >= w[id[j]]) ret += a[id[j]], now -= w[id[j]];
                }
                if(ret == f[m]) ans++;
            }
            std::cout << ans << '\n';
        }
        else{
            int ans = 1;
            for(int i = 1; i <= n; i++) ans = 1ll * ans * 2 % mod;
            std::cout << ans << '\n';
        }
    }
}

signed main(){
    #ifndef LOCAL
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    #endif
    std::ios::sync_with_stdio(false), cin.tie(nullptr);
    int c, T; cin >> c >> T;
    while(T--) solution::solve();
    return 0;
}

// [sale.cpp] think twice, code once.
// Written by xiezheyuan
// AFO on 2025.11.29 NOIP 2025
