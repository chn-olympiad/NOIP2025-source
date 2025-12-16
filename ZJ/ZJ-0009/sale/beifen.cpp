#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll inf = 1e9;
#define Max(x,y) x = max(x,y)
#define Min(x,y) x = min(x,y)
#define fr(i,l,r) for (i=(l); i<=(r); i++)
#define rfr(i,l,r) for (i=(l); i>=(r); i--)
template<typename T>inline void read(T &n){
    T w = 1; n = 0; char ch = getchar();
    while (!isdigit(ch) && ch!=EOF){
        if (ch=='-') w = -1;
        ch = getchar();
    }
    while (isdigit(ch) && ch!=EOF){
        n = n*10 + ch-'0';
        ch = getchar();
    }
    n *= w;
}
const ll N = 5005, mod = 998244353;
ll pw(ll x,ll y){
    ll ans = 1;
    while (y){
        if (y&1) ans = ans*x %mod;
        x = x*x %mod;
        y >>= 1;
    }
    return ans;
}
struct Comb{
    ll jc[N], fjc[N];
    void init(ll n){
        ll i;
        jc[0] = 1;
        fr(i,1,n) jc[i] = jc[i-1]*i %mod;
        fjc[n] = pw(jc[n],mod-2);
        rfr(i,n-1,0) fjc[i] = fjc[i+1]*(i+1) %mod;
    }
    ll C(ll n,ll m){ return jc[n]*fjc[m] %mod * fjc[n-m] %mod; }
}comb;
ll n,m;
ll a[N];
void work(){
    ll i;
    read(n), read(m);
    fr(i,1,n) read(a[i]);
    sort(a+1,a+1+n), reverse(a+1,a+1+n);
    if (m>=n){//choose all
        ll ans = 0;
        fr(i,0,m-n) ( ans += comb.C(n,i) ) %=mod;
        printf("%lld\n",ans);
    }
    ll spe = a[m], s1 = 0, s2 = 0, s3 = 0;
    fr(i,1,n){
        if (a[i]>spe) s1++;
        if (a[i]==spe) s2++;
        if (a[i]<spe) s3++;
    }
    ll lim = m-s1, ans = 0;
    fr(i,lim,s2) ( ans += comb.C(s2,i) ) %=mod;
    ans = ans*pw(2,s3) %mod;
    printf("%lld\n",ans);
}
int main(){
    freopen("sale1.in","r",stdin);
    // freopen(".out","w",stdout);
    ll cid,qt;
    comb.init(5000);
    read(cid), read(qt);
    while (qt--) work();
    return 0;
}
//g++ sale.cpp -o a -Wall -O2 