#define F(a,b,c) for(ll a=b;a<=ll(c);a++)
#define f(a,b,c) for(ll a=b;a>=ll(c);a--)
#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll N=111111,mod=1000000007;
ll n,m,ans;
vector<pair<ll,ll>>dp[2],rt;
pair<ll,ll> qz[N];
int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    dp[0].push_back({0,0});
    F(i,1,n){
        scanf("%lld%lld",&qz[i].first,&qz[i].second);
    }
    sort(qz+1,qz+n+1);
    ll mint=13213123413;
    F(i,1,n){
        if(qz[i].first<mint){
            mint=min(mint,qz[i].second+qz[i].first);
            rt.push_back(qz[i]);
        }
    }
    for(auto i:rt) {
        ll xx=i.first,yy=i.second;
        for(auto j:dp[0]) {
            if(j.first+xx<=m) dp[1].push_back({j.first+xx,j.second+1});
            dp[1].push_back(j);
        }
        F(k,0,dp[1].size()-1) {
            pair<ll,ll>j=dp[1][k];
            if(j.first+xx+yy<=m) dp[1].push_back({j.first+xx+yy,j.second+2});
        }
        sort(dp[1].begin(),dp[1].end());
        dp[0].clear();
        ll maxx=-1;
        for(auto j:dp[1]) {
            if(j.second>maxx) {
                dp[0].push_back(j);
                maxx=j.second;
            }
        }
        dp[1]=dp[0];
    }
    for(auto i:dp[1]) {
        if(i.first>m) break;
        ans=max(ans,i.second);
    }
    printf("%lld",ans);
}

