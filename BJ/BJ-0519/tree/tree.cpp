#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=8005;
ll T,n,m,p[N];
vector<ll> dp[N],G[N];
ll mex(ll S){
    for(ll i=0;i<m;i++){
        if(!(S&(1<<i))) return i;
    }
    return m;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>T;
    while(T--){
        cin>>n>>m;m=n-1;
        for(ll i=1;i<=n;i++){
            G[i].clear(),dp[i].clear();
            for(ll j=0;j<(1<<m);j++) dp[i].emplace_back(-1e18);
        }
        for(ll i=2;i<=n;i++) cin>>p[i],G[p[i]].emplace_back(i);
        ll ans=0;
        for(ll i=n;i;i--){
            for(ll p=0;p<m;p++) dp[i][(1<<p)]=0;
            for(ll j:G[i]){
                vector<ll> ndp;
                for(ll S=0;S<(1<<m);S++) ndp.emplace_back(-1e18);
                for(ll S=(1<<m)-1;S>=0;S--){
                    for(ll T=(1<<m)-1;T>=0;T--){
                        ndp[S|T]=max(ndp[S|T],dp[i][S]+dp[j][T]);
                    }
                }
                for(ll S=0;S<(1<<m);S++) dp[i][S]=ndp[S];
            }
            for(ll S=0;S<(1<<m);S++){
                dp[i][S]+=mex(S);//cout<<i<<" "<<S<<" "<<mex(S)<<" "<<dp[i][S]<<"\n";
                if(i==1) ans=max(ans,dp[i][S]);
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}
