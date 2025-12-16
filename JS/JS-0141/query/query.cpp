#include<bits/stdc++.h>//AFO
using namespace std;
typedef long long ll;
const ll N=1e4+10,INF=1e18;
ll n,q;
ll mx(ll x,ll y){
    if(x>y) return x;
    return y;
}
ll a[N],b[N],dp[N][N],st[N][30];
void init(){
    for(ll i=1;i<=n;i++){
        dp[i][1]=a[i];
        for(ll j=2;j<=n;j++){
            dp[i][j]=-INF;
            for(ll k=1;k<=n;k++){
                if(k<=i&&j+k>=i) dp[i][j]=max(dp[i][j],b[j+k]-b[k-1]);
            }
        }
    }
}
void solve(){
    ll l,r;
    cin>>l>>r;
    unsigned long long ans=0;
    for(ll i=1;i<=n;i++){
        ll maxn=-INF;
        for(ll j=l;j<=r;j++) maxn=max(maxn,dp[i][j]);
        ans^=maxn;
    }
    cout<<ans<<'\n';
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(ll i=1;i<=n;i++) cin>>a[i];
    for(ll i=1;i<=n;i++) b[i]=b[i-1]+a[i];
    init();
    cin>>q;
    while(q--) solve();
    return 0;
}
