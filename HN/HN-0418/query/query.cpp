#include <bits/stdc++.h>
#define int unsigned long long
using namespace std;
const int N = 1005;
const int K = 5e5 + 5;
int n, q, a[K], s[K], f[N][N], l, r, ans;
__int128 Mod, st[K];
signed main  (){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for (int i = 1; i <= n; ++ i){
        cin >> a[i], s[i] = s[i - 1] + a[i];
    }
    Mod = 1;
    for (int i = 1; i <= 64; ++ i) Mod = Mod * 2;
    for (int i = 1; i <= n; ++ i){
        f[i][i] = s[i];
        for (int j = i + 1; j <= n; ++ j) f[i][j] = max(f[i][j - 1], s[j]);
    }
    cin >> q;
    while (q --){
        cin >> l >> r;
        ans = 0;
        for (int i = 1; i <= n; ++ i){
            st[i] = - 100000000000;
            for (int j = 1; j <= i; ++ j){
                if (j + r - 1 < i) continue;
                if (j + l - 1 > n) continue;
                int L = max(j + l - 1, i), R = min(j + r - 1, n);
                st[i] = max(st[i], (__int128)(f[L][R] - s[j - 1]));
            }
            while (st[i] < 0) st[i] += Mod;
            int sb = (int)(st[i] % Mod * i % Mod);
            ans = (ans ^ sb);
        }
        cout << ans << '\n';
    }
    return 0;
}
