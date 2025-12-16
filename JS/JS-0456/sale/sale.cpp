#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 5e4 + 5,Mod = 998244353;
ll c,t,n,m,a[N],f[N << 1],inv[N << 1],ans;
ll ksm(ll a,ll n,ll p) 
{
    if (!n) return 1;
    ll tmp = ksm(a,n >> 1,p);
    if (n & 1) return tmp * tmp % p * a % p;
    return tmp * tmp % p;
}
inline ll C(ll a,ll b) 
{
    return f[a] * inv[b] % Mod * inv[a - b] % Mod;
}
int main() 
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin >> c >> t;
    f[0] = 1;
    for (ll i = 1;i < N * 2;i++) f[i] = f[i - 1] * i % Mod;
    inv[N * 2 - 1] = ksm(f[N * 2 - 1],Mod - 2,Mod);
    for (ll i = N * 2 - 2;i >= 0;i--) inv[i] = inv[i + 1] * (i + 1) % Mod;
    while (t--) 
    {
        ans = 0;
        cin >> n >> m;
        for (ll i = 1;i <= n;i++) cin >> a[i];
        sort(a + 1,a + 1 + n,greater<ll>());
        for (ll i = 1;i < n;i++) 
            for (ll j = i + 1;j <= n;j++) 
                if (a[j] < a[i]) 
                {
                    ll l = upper_bound(a + 1,a + i,2 * a[i],greater<ll>()) - a;
                    ll r = lower_bound(a + 1,a + i,a[i] + a[j],greater<ll>()) - a - 1;
                    // cout << l << r << endl;
                    ll tms = ksm(2,n - r,Mod);
                    for (ll k = l;k <= r;k++) 
                    {
                        ll k1 = lower_bound(a + 1,a + 1 + n,a[k] / 2,greater<ll>()) - a - 1;
                        ll sum = 0;
                        // cout << k1 << ' ' << k2 << ' ';
                        if (k1 == m) 
                            for (ll p = 0;p <= min(k - 1,k1 - k - 1);p++) 
                                sum = (sum + C(k - 1,p) * C(k1 - k - 1,p)) % Mod;
                        if (k1 < m) 
                            for (ll p = 0;p <= min(k - 1 - (m - k1),k1 - k - 1);p++) 
                                sum = (sum + C(k - 1,p + m - k1) * C(k1 - k - 1,p)) % Mod;
                        if (k1 > m) 
                            for (ll p = 0;p <= min(k - 1,k1 - k - 1 - (k1 - m));p++) 
                                sum = (sum + C(k - 1,p) * C(k1 - k - 1,p + m - k1)) % Mod;
                        ans = (ans + sum * tms % Mod) % Mod;
                    }
                }
        cout << ((ksm(2,n,Mod) - ans) % Mod + Mod) % Mod << endl;
    }
    return 0;
}
        // for (ll i = 1;i <= n;i++) 
        // cout << ((ksm(2,n,Mod) - ans) % Mod + Mod) % Mod << endl;
