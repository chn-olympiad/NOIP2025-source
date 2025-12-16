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
struct node{
    ll a,w,id;
    bool operator < (const node o)const{
        if (a*o.w!=o.a*w) return a*o.w > o.a*w;
        if (a!=o.a) return a>o.a;
        return id<o.id;
    }
};
node a[N];
ll V(ll a,ll b){
    if (a>m-2) return 0;
    if (2*a+b<m-2) return 0;
    return comb.C(a+b,m-2-a);
}
ll pw2[N];
void work(){
    ll i,j;
    read(n), read(m);
    fr(i,1,n) read(a[i].a), a[i].w = 1, a[i].id = i;
    sort(a+1,a+1+n);
    ll ct = 0, ans = 0;
    fr(i,1,n){
        while (node{a[ct+1].a,2,a[ct+1].id}<a[i]) ct++;
        ll z = i+1;
        fr(j,ct+1,i-1){
            if (a[i].a>=a[j].a) break;
            while (z<=n && a[i].a+a[z].a>=a[j].a) z++;
            ( ans += V(j-1,i-1-j) * pw2[n-z+1] ) %=mod;
        }
    }
    ( ans = pw(2,n) + mod - ans ) %=mod;
    printf("%lld\n",ans);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ll i,j,cid,qt;
    comb.init(5000);
    pw2[0] = 1;
    fr(i,1,5000) pw2[i] = pw2[i-1]*2 %mod;
    read(cid), read(qt);
    while (qt--) work();
    return 0;
}
//g++ sale.cpp -o a -Wall -O2 