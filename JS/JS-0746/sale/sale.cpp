#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll M = 998244353;
ll c, t, n, m, ans, cnt1;
struct T{
    ll x, y, d;
    double z;
}a[100001];
bool cmp1(T xx, T yy){
    return xx.x > yy.x;
}
bool cmp2(T xx, T yy){
    return (xx.z == yy.z ? xx.x > yy.x : xx.z > yy.z);
}
bool cmp3(T xx, T yy){
    return xx.d < yy.d;
}
ll p(ll k){
    if(k == 1) return 2;
    ll tmp = p(k / 2);
    return tmp * tmp % M * (k % 2 ? 2 : 1) % M;
}
void dfs2(ll k, ll s, ll sum){
    if(k == n + 1){
        if(s <= m) cnt1 = max(cnt1, sum);
    }else{
        dfs2(k + 1, s, sum);
        if(s + a[k].y <= m) dfs2(k + 1, s + a[k].y, sum + a[k].x);
    }
}
void dfs(ll k){
    if(k == n + 1){
        for(int i = 1; i <= n; i++) a[i].z = a[i].x * 1.0 / a[i].y;
        cnt1 = 0;
        dfs2(1, 0, 0);
        sort(a + 1, a + n + 1, cmp2);
        ll m2 = m, cnt2 = 0;
        for(int i = 1; i <= n; i++){
            if(a[i].y <= m2) cnt2 += a[i].x, m2 -= a[i].y;
        }
        if(cnt1 == cnt2) ans++, ans %= M;
        sort(a + 1, a + n + 1, cmp3);
    }else{
        a[k].y = 1;
        dfs(k + 1);
        a[k].y = 2;
        dfs(k + 1);
    }
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%lld%lld", &c, &t);
    while(t--){
        ll f = 1;
        scanf("%lld%lld", &n, &m);
        for(int i = 1; i <= n; i++){
            scanf("%lld", &a[i].x);
            a[i].d = i;
            if(i >= 2){
                if(a[i].x != a[i - 1].x) f = 0;
            }
        }
        if(f){
            ans = p(n);
        }else if(n <= 10){
            ans = 0;
            dfs(1);
        }else if(m == 2){
            ans = p(n - 2) * 3 % M;
            for(int i = 1; i <= n; i++) a[i].y = 1;
            for(int i = n + 1; i <= n * 2; i++) a[i].y = 2;
            for(int i = 1; i <= n * 2; i++) a[i].z = a[i].x * 1.0 / a[i].y;
            ll b = 2;
            for(b; b <= 2 * n; b++){
                if(a[b].d > n) break;
            }
            for(int i = b + 1; i <= 2 * n; i++){
                if(a[i].d <= n){
                    if(a[1].x + a[i].x >= a[b].x) ans++, ans %= M;
                }
            }
        }else{
            ans = 0;
            n /= 2;
            dfs(1);
            ll ans1 = ans;
            ans = 0;
            n *= 2;
            dfs(n / 2 + 1);
            ans *= ans1;
            ans %= M;
        }
        printf("%lld\n", ans);
    }
    return 0;
}
