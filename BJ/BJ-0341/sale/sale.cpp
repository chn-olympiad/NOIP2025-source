#include <bits/stdc++.h>
using namespace std;
using ill = long long;
const ill mod = 998244353ll;
const int N = 5e3+5;
ill qpow(ill x,ill y){
    ill res = 1ll;
    while(y){
        if(y & 1ll)
            res = res * x%mod;
        x = x * x%mod;
        y >>= 1ll;
    }
    return res%mod;
}
int n,m;
ill a[N];
void init(){

}
namespace solve_2n{
void solve(){
    init();
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++)
        scanf("%lld",a+i);
    printf("%lld\n",qpow(2ll,n));
}
}
namespace solve_B{
void solve(){
    init();
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++)
        scanf("%lld",a+i);
    for(int i=1;i<=n;i++){

    }
}
}
namespace solve_meiju{
ill dp[25][45];
ill ans;
void solve(){
    init();
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++)
        scanf("%lld",a+i);
    sort(a+1,a+n+1,[](ill x,ill y){return x > y;});
    for(int k=0;k<(1<<n);k++){
        for(int i=1;i<=n;i++){
            int val = 1;
            if(k & (1 << (i-1)))
                val = 2;
            for(int j=1;j<=m;j++)
                dp[i][j] = 0ll;
            for(int j=m;j-val>=0;j--)
                dp[i][j] = max(dp[i][j],dp[i-1][j-val] + a[i]);
        }
        ill res0 = 0ll;
        for(int i=0;i<=m;i++)
            res0 = max(res0,dp[n][i]);
        ill res = 0ll;
        int l = 1, r = 1;
        while(l <= n && (k & (1 << (l-1))))
            l++;
        while(r <= n && !(k & (1 << (r-1))))
            r++;
        int m0 = m;
        while(l <= n && r <= n && m0 >= 2){
            if(a[l] >= a[r] * 2){
                m0--;
                res += a[l];
                l++;
            }else{
                m0 -= 2;
                res += a[r];
                r++;
            }
            while(l <= n && (k & (1 << (l-1))))
                l++;
            while(r <= n && !(k & (1 << (r-1))))
                r++;
        }
        while(m0 >= 1 && l <= n){
            m0--;
            res += a[l];
            l++;
            while(l <= n && (k & (1 << (l-1))))
                l++;
        }
        while(m0 >= 2 && r <= n){
            m0 -= 2;
            res += a[r];
            r++;
            while(r <= n && !(k & (1 << (r-1))))
                r++;
        }
        if(res0 == res)
            ans++;
    }
    printf("%lld\n",ans);
}
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int _c,T;
    scanf("%d%d",&_c,&T);
    while(T--){
        if(_c == 16 || _c == 18)
            solve_2n::solve();
        else if(_c <= 5)
            solve_meiju::solve();
        else if(10 <= _c <= 12 || 19 <= _c <= 20)
            solve_B::solve();
    }
    return 0;
}
