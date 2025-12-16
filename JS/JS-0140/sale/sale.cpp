#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxN = 10050;
const int P = 998244353;
struct itm{
    ll w,v;
    friend bool operator < (itm a,itm b){
        if(a.w*b.v == a.v*b.w) return a.w > b.w;
        return a.w*b.v > a.v*b.w;
    }
}s[maxN];
ll a[maxN];
ll f[25];
ll n,m;
void solve1(){
    cin>>n>>m;
    int cnt = 0;
    for(int i = 1;i <= n;i++) cin>>a[i];
    for(int k = 0;k < (1<<n);k++){
        for(int i = 1;i <= n;i++){
            s[i].w = a[i];
            s[i].v = ((k>>i-1)&1) +1;
        }
        memset(f,0,sizeof(f));
        for(int i = 1;i <= n;i++){
            for(int j = m;j >= s[i].v;j--){
                f[j] = max(f[j],f[j-s[i].v]+s[i].w);
            }
        }
        ll awa = m,qwq = 0;
        sort(s+1,s+n+1);
        for(int i = 1;i <= n;i++){
            int w = s[i].w,v = s[i].v;
            if(awa >= v){
                awa -= v;
                qwq += w;
            }
        }
        cnt += (f[m] == qwq);
    }
    cout<<cnt<<'\n';
}
void solve2(){
    cin>>n>>m;
    ll ans = 1;
    for(int i = 1;i <= n;i++){
        int x;cin>>x;
        ans = ans*2%P;
    }
    cout<<ans<<'\n';
}

ll pw[maxN];
void solve3(){
    cin>>n>>m;
    for(int i = 1;i <= n;i++) cin>>a[i];
    sort(a+1,a+n+1);
    ll ans = 0;
    for(int i = 1;i < n;i++){
        if(a[i]*2 <= a[n]) continue;
        int x = a[n] - a[i];
        int p = lower_bound(a+1,a+n+1,x) - a-1;
        ans += pw[p];
    }
    ans = pw[n]-ans;
    ans%=P;ans+=P;ans%=P;
    cout<<ans<<'\n';
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;cin>>c>>T;
    pw[0] = 1;
    for(int i = 1;i <= 1000;i++) pw[i] = pw[i-1]*2%P;
    while(T--){
        if(1 <= c && c <= 5) solve1();
        if(c == 18) solve2();
        if(7 <= c && c <= 9) solve3();
        if(c==14 || c==15) solve3();
        if(c == 16 || c == 17) solve2();
    }
    return 0;
}
