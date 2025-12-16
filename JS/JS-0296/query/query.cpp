#include<bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef pair<ll,ll> P;

#define all(x)  x.begin(),x.end()
#define FOR(i,a,n) for(ll i = a;i < n;i ++ )
#define FORE(i,a,n) FOR(i,a,n+1)

const ll maxn = 2e5 + 10;
const ll INF = 1e18;
const ll mod = 998244353;

ll qp(ll a,ll b)
{
    ll ret = 1;
    while(b)
    {
        if(b&1)ret = (ret*a)%mod;
        a = (a*a)%mod;
    }
    return ret;
}

ll inv(ll a,ll b)
{
    return (a*qp(b,mod-2))%mod;
}

int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    return 0;
}
