#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod = 998244353;
int c,T,n,m,p[10005],ora[5005],cnt[10005],fac[10005],inv[10005],ans;
pair<ll,int> a[10005];
inline int power(int x,int y){
    int an = 1,tmp = x;
    while(y){
        if(y & 1) an = 1ll * an * tmp % mod;
        tmp = 1ll * tmp * tmp % mod;
        y >>= 1;
    }
    return an;
}
inline int C(int x,int y){
    if(y > x || y < 0) return 0;
    return 1ll * fac[x] * inv[y] % mod * inv[x - y] % mod;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> c >> T;
    p[0] = fac[0] = 1;
    for(int i = 1;i <= 10000;i++) p[i] = 2ll * p[i - 1] % mod,fac[i] = 1ll * fac[i - 1] * i % mod;
    inv[10000] = power(fac[10000],mod - 2);
    for(int i = 9999;i >= 0;i--) inv[i] = 1ll * inv[i + 1] * (i + 1) % mod;
    while(T--){
        ans = 0;
        cin >> n >> m;
        for(int i = 1;i <= n;i++) cin >> ora[i];
        sort(ora + 1,ora + n + 1);
        for(int i = 1;i <= n;i++){
            a[i] = {ora[i],i};
            a[n + i] = {2ll * ora[i],i};
        }
        sort(a + 1,a + 2 * n + 1,greater<pair<int,int> >());
        for(int i = 1;i <= 2 * n;i++){
            cnt[i] = cnt[i - 1];
            if(a[i].first == 2ll * ora[a[i].second]) cnt[i]++;
        }
        for(int i = 1;i <= 2 * n;i++){
            if(a[i].first == ora[a[i].second]){
                //cout << i << '\n';
                int tmpm = m - 1,t = 0,now = i + 1;
                for(int j = i - 1;j > 0;j--)
                    if(a[i].second == a[j].second){
                        t = j;
                        break;
                    }
                for(int j = i - 1;j > t;j--){
                    if(tmpm < 0) break;
                    if(a[j].first == ora[a[j].second]) continue;
                    while(now <= 2 * n && (a[now].first == ora[a[now].second] || a[now].first >= a[i].first * 2 - a[j].first)) now++;
                    if(now > 2 * n && a[i].first * 2 - a[j].first <= 0) break;
                    ans += 1ll * C(cnt[j] - 2,tmpm - cnt[t]) * p[cnt[2 * n] - cnt[now - 1]] % mod;
                    ans %= mod;
                }
                for(int j = t - 1;j > 0;j--){
                    if(tmpm < 0) break;
                    if(a[j].first == ora[a[j].second]) continue;
                    while(now <= 2 * n && (a[now].first == ora[a[now].second] || a[now].first >= a[i].first * 2 - a[j].first)) now++;
                    if(now > 2 * n && a[i].first * 2 - a[j].first <= 0) break;
                    ans += 1ll * C(cnt[j] - 1,tmpm - cnt[j]) * p[cnt[2 * n] - cnt[now - 1]] % mod;
                    ans %= mod;
                    tmpm -= 2;
                }
            }
        }
        cout << (p[n] - ans + mod) % mod << '\n';
    }
    return 0;
}
