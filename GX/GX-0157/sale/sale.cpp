#include<bits/stdc++.h>
using namespace std;
const int N = 5e3+5;
#define ll long long
namespace tianyu{
    const ll P = 998244353;
    ll qpow(ll a, ll b){
        ll res = 1;
        while (b){
            if (b & 1) res = res * a % P;
            a = a * a % P;
            b >>= 1;
        }
        return res;
    }
    int n, m, a[N];
    ll fac[N], finv[N], pow2[N], sum[N][2];
    ll C(int n, int m){
        if (n < m || m < 0 || n < 0) return 0;
        return fac[n] * finv[m] % P * finv[n - m] % P;
    }
    void init(){
        fac[0] = finv[0] = pow2[0] = 1;
        for (int i = 1;i < N;i++) pow2[i] = pow2[i - 1] * 2 % P;
        for (int i = 1;i < N;i++) fac[i] = fac[i - 1] * i % P;
        finv[N-1] = qpow(fac[N-1], P - 2);
        for (int i = N - 2;i;i--) finv[i] = finv[i + 1] * (i + 1) % P;
        for (int i = 0;i < N;i++){
            for (int j = 0;j <= i;j++){
                if (j & 1) sum[i][1] = (sum[i][1] + C(i, j)) % P;
                else sum[i][0] = (sum[i][0] + C(i, j)) % P;
            }
        }
    }
namespace BAO{
    int b[100], c[100];
    ll dp[22];
    void solve(){
        int ans = 0;
        for (int o = 0;o < (1 << n);o++){
            for (int i = 1;i <= n;i++){
                if ((o >> (i - 1)) & 1) b[i] = 1;
                else b[i] = 2;
            }
            for (int i = 1;i <= n;i++) c[i] = i;
            sort(c + 1, c + 1 + n, [](int x, int y){
                if (a[x] * b[y] == a[y] * b[x]){
                    if (a[x] == a[y]) return x < y;
                    return a[x] > a[y];
                }
                return a[x] * b[y] > a[y] * b[x];
            });
            ll s = 0;
            int tm = m;
            for (int i = 1;i <= n;i++){
                if (tm >= b[c[i]]){
                    tm -= b[c[i]];
                    s += a[c[i]];
                }
            }
            memset(dp, 0, sizeof dp);
            for (int i = 1;i <= n;i++){
                for (int j = m;j >= b[i];j--){
                    dp[j] = max(dp[j], dp[j - b[i]] + a[i]);
                }
            }
            if (dp[m] == s) ++ans;
        }
        cout << ans << '\n';
    }
}
    void awa(){
        cin >> n >> m;
        for (int i = 1;i <= n;i++) cin >> a[i];
        sort(a + 1, a + 1 + n, greater<int>());
        if (n <= 10) return BAO::solve();
        if (m == 2){
            ll ans = 0;
            for (int i = 1;i <= n;i++){
                if (a[i] * 2 <= a[1]) break;
                for (int j = i + 1;j <= n;j++){
                    if (a[i] + a[j] < a[1]) break;
                    ans = (ans + pow2[n - j]) % P;
                }
            }
            int t = n + 1;
            for (int j = 2;j <= n;j++){
                if  (a[1] >= a[j] * 2){
                    t = j;
                    break;
                }
            }
            ans = (ans + qpow(2, n - t + 1) + 1) % P;
            cout << ans << '\n';
            return;
        }
        if (m == 2 * n - 1 || a[1] == a[n]){
            cout << qpow(2, n) << '\n';
            return;
        }
        if (m == 2 * n - 2){
            ll ans = qpow(2, n);
            if (n > 1 && a[n] != a[n - 1] && 2 * a[n] > a[n - 1]) ans = (ans - 1 + P) % P;
            cout << ans << '\n';
            return;
        }
        if (a[n] * 2 > a[1]){
            ll ans = 0;
            if (m % 2 == 0){
                for (int i = 0;i <= n;i += 2) ans = (ans + C(n, i)) % P;
            }
            cout << ans << '\n';
            return;
        }
    }
}
signed main(){
    cin.tie(0)->sync_with_stdio(false);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, T = 1;
    cin >> c >> T;
    tianyu::init();
    while (T--) tianyu::awa();
    return 0;
}