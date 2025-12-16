#include <iostream>
#include <algorithm>
#include <cstring>
using namespace std;
typedef long long ll;
const ll N = 5e3 + 5 , mod = 998244353;
ll n , m , a[N] , fac[N] , inv[N];
ll qpow(ll x , ll y){
    if (y == -1) return 1;
    ll ret = 1;
    while (y){
        if (y & 1) ret = ret * x % mod;
        x = x * x % mod;
        y >>= 1;
    }
    return ret;
}
ll C(ll x , ll y){
    if (x < y || y < 0) return 0;
    return fac[x] * inv[y] % mod * inv[x - y] % mod;
}
int main(){
    freopen("sale.in" , "r" , stdin);
    freopen("sale.out" , "w" , stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    n = 5000;
    fac[0] = 1;
    for (int i = 1;i <= n;i++) fac[i] = fac[i - 1] * i % mod;
    inv[n] = qpow(fac[n] , mod - 2);
    for (int i = n - 1;i >= 0;i--) inv[i] = inv[i + 1] * (i + 1) % mod;
    int case_id , cases;
    cin >> case_id >> cases;
    while (cases--){
        cin >> n >> m;
        for (int i = 1;i <= n;i++) cin >> a[i];
        sort(a + 1 , a + n + 1 , greater <int> ());
        // for (int i = 1;i <= n;i++) cout << a[i] << '\n';
        a[n + 1] = -1e9;
        ll ans = 0 , pre , nxt , num;
        if (m == 1) cout << qpow(2 , n) << '\n';
        else if (case_id == 14 || case_id == 15){
            nxt = n + 1;
            for (int i = 1;i <= n;i++){
                if (2 * a[i] <= a[1] || a[i] >= a[1]) continue;
                while (a[nxt - 1] + a[i] < a[1]) --nxt;
                ans += qpow(2 , n - nxt + 1);
            }
            cout << ((qpow(2 , n) - ans) % mod + mod) % mod << '\n';
        }
        else{
            for (int i = 1;i <= n;i++){
                for (int j = 1;j <= n;j++){
                    if (2 * a[i] <= a[j] || a[i] >= a[j]) continue;
                    nxt = n + 1;
                    while (a[nxt - 1] + a[i] < a[j]) --nxt;
                    for (int l = 0;l <= i - j - 1;l++){
                        ans += C(j - 1 , m - 2 - l - (j - 1)) * C(i - j - 1 , l) % mod * qpow(2 , n - nxt + 1) % mod;
                    }
                }
            }
            cout << ((qpow(2 , n) - ans) % mod + mod) % mod << '\n';
        }
    }
    return 0;
}