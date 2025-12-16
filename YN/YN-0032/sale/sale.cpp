#include <bits/stdc++.h>
#define ll long long
#define inf 0x3f3f3f3f
using namespace std;
const ll mod = 998244353;
struct node{
    ll a;
    double w1, w2;
};
node a[1000010];
bool cmp(node x, node y){
    return x.a > y.a;
}

ll mpow(ll x, ll y){
    if (y == 1) return x % mod;
    ll k = mpow(x, y / 2) % mod;
    return y % 2 ? (((k * k) % mod) * (x % mod)) % mod : (k * k) % mod;
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, T;
    scanf("%d%d", &c, &T);
    while (T--){
        int n;
        ll m;
        scanf("%d%lld", &n, &m);
        for (int i = 1; i <= n; i++){
            scanf("%lld", &a[i].a);
            a[i].w1 = a[i].a * 1.0;
            a[i].w2 = a[i].a * 1.0 / 2.0;
        }
        sort(a + 1, a + 1 + n, cmp);
        if (m == 1){
            ll ans = mpow(2, n - 1) % mod;
            printf("%lld\n", ans);
            continue ;
        }
        if (m == 2){
            ll ans = mpow(2, n - 1) % mod;
            ll cnt = 1;
            for (int i = 2; i <= n; i++){
                if (a[i].w1 <= a[1].w2) cnt *= 2;
                cnt %= mod;
            }
            ans += cnt;
            ans %= mod;
            printf("%lld\n", ans);
            continue;
        }
        ll ans = 2;
        ll k = -1;
        for (int i = 2; i <= n; i++){
            if (i * 1ll * 2 > m){
                k = i;
                break;
            }
            ans *= 2;
            ans %= mod;
        }
        ans *= 2;
        ans %= mod;
        int k_ = k;
        for (int i = 1; i < k; i++){
            if (a[i].w2 < a[k].w1){
                k_ = i;
                break;
            }
        }
        bool _ = false;
        if (k_ != k){
            ans--;
            _ = true;
        }
        k_ = k + 1;
        for (int i = 1; i <= k; i++){
            if (a[i].w2 < a[k + 1].w1){
                k_ = i;
                break;
            }
        }
        ans *= 2;
        ans %= mod;
        if (k_ != k + 1){
            ll cnt = mpow(2, k);
            cnt -= mpow(2, k_ - 1);
            cnt -= k;
            cnt += k_ - 1;
            if (_) cnt--;
            cnt %= mod;
            ans -= cnt;
            ans %= mod;
        }
        for (int i = k + 1 + 1; k <= n; k++){
            ans *= 2;
            ans %= mod;
            for (int j = 1; j < i; j++){
                if (a[j].w2 < a[i].w1){
                    ans -= mpow(2, j - 1);
                }
            }
        }
        ans %= mod;
        printf("%lld\n", ans);
    }
    return 0;
}
