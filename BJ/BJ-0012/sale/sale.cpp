#include <bits/stdc++.h>
#define int long long 
using namespace std;
const int MAXN = 1e4 + 5, MOD = 998244353;
int qpow(int x, int y){
    int res = 1;
    for (; y; y >>= 1, x = x * x % MOD){
        if (y & 1){
            res = res * x % MOD;
        }
    }
    return res;
}
int a[MAXN], pw[MAXN];
int fac[MAXN], ifac[MAXN];
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    pw[0] = 1;
    for (int i = 1; i < MAXN; i++){
        pw[i] = pw[i - 1] * 2 % MOD;
    }
    fac[0] = 1;
    for (int i = 1; i < MAXN; i++){
        fac[i] = fac[i - 1] * i % MOD;
    }
    ifac[MAXN - 1] = qpow(fac[MAXN - 1], MOD - 2);
    for (int i = MAXN - 1; i >= 1; i--){
        ifac[i - 1] = ifac[i] * i % MOD;
    }
    int c, T;
    cin >> c >> T;
    while (T--){
        int n, m;
        cin >> n >> m;
        for (int i = 1; i <= n; i++){
            cin >> a[i];
        }
        sort(a + 1, a + n + 1);
        int ans = 0;
        for (int i = 1; i <= n; i++){
            if (m >= n - i + 2){
                int num = 0;
                for (int j = 1, p = n; j < i; j++){
                    while (p && a[p] + a[j] >= a[i]){
                        p--;
                    }
                    if (a[j] * 2 > a[i] && a[i] > a[j] && n - j - m + 1 + (n - i) >= 0){
                        num += fac[n - j - 1] * ifac[n - j - m + 1 + (n - i)] % MOD * pw[min(p, j - 1)] % MOD;
                    }
                }
                num %= MOD;
                ans += num * ifac[m - 2 - (n - i)] % MOD;
            }
        }
        ans = pw[n] - ans;
        cout << (ans % MOD + MOD) % MOD << '\n';
    }
    return 0;
}