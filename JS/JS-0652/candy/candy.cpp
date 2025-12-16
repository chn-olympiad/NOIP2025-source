#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define rep(i,s,t) for(ll i = s;i <= t;++i)
#define per(i,t,s) for(ll i = t;i >= s;--i)
const ll N = 1e5 + 5;
const ll M = 1e7 + 5;
ll n;
ll m;
ll ans;
ll x[N] = {};
ll y[N] = {};
ll dp[M] = {};
inline void openfile(string s)
{
    freopen((s + ".in").c_str(),"r",stdin);
    freopen((s + ".out").c_str(),"w",stdout);
}
int main()
{
    openfile("candy");
    scanf("%lld %lld",&n,&m);
    rep(i,1,n)
        scanf("%lld %lld",&x[i],&y[i]);
    rep(i,1,n)
    {
        rep(j,x[i] + y[i],m)
            dp[j] = max(dp[j],dp[j - x[i] - y[i]] + 2);
        per(j,m,x[i])
            dp[j] = max(dp[j],dp[j - x[i]] + 1);
    }
    rep(i,0,m)
        ans = max(ans,dp[i]);
    printf("%lld",ans);
    return 0;
}
