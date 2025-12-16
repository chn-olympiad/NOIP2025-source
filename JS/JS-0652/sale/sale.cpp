#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define MOD 998244353
#define rep(i,s,t) for(ll i = s;i <= t;++i)
#define per(i,t,s) for(ll i = t;i >= s;--i)
const ll N = 1e5 + 5;
ll n;
ll m;
ll t;
ll q;
ll a[N] = {};
inline void openfile(string s)
{
    freopen((s + ".in").c_str(),"r",stdin);
    freopen((s + ".out").c_str(),"w",stdout);
}
int main()
{
    openfile("sale");
    scanf("%lld %lld",&t,&q);
    rep(o,1,q)
    {
        scanf("%lld %lld",&n,&m);
        rep(i,1,n)
            scanf("%lld",&a[i]);
        printf("%lld",(1ll << n) % MOD);
    }
    return 0;
}
