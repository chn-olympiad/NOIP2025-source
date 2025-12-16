#include<bits/stdc++.h>
#define ll long long
#define fi first
#define se second
#define pii pair<ll,ll>
using namespace std;
const ll Inf=1e18+7,MOD=998244353;
ll sid,tc,n,m;
ll a[10005];
bool cmp(ll x,ll y){
    return (x>y);
}
bool cmpcmp(pii x,pii y){
    ll X=x.fi*2ll/x.se,Y=y.fi*2ll/y.se;
    if(X==Y) return x.fi>y.fi;
    return X>Y;
}
void solveN(){
    ll w[15];
    ll dp[15][35];
    pii a1[15];
    ll ans=0;
    for(ll msk=0;msk<(1<<n);msk++){
        for(ll i=1;i<=n;i++){
            w[i]=((msk>>i-1)&1)+1;
        }
        ll cnt1=0,cnt2=0;
        for(ll i=0;i<=n+1;i++){
            for(ll j=0;j<=m;j++){
                dp[i][j]=-Inf;
            }
        }
        dp[0][0]=0;
        for(ll i=1;i<=n;i++){
            for(ll j=0;j<=m;j++){
                if(j>=w[i]) dp[i][j]=max(dp[i-1][j],dp[i-1][j-w[i]]+a[i]);
                else dp[i][j]=dp[i-1][j];
            }
        }
        for(ll j=0;j<=m;j++) cnt1=max(cnt1,dp[n][j]);
        for(ll i=1;i<=n;i++){
            a1[i].fi=a[i];a1[i].se=w[i];
        }
        sort(a1+1,a1+n+1,cmpcmp);
        ll M=m;
        for(ll i=1;i<=n;i++){
            if(M>=a1[i].se){
                cnt2+=a1[i].fi;M-=a1[i].se;
            }
        }
        if(cnt1==cnt2) ans++;
        //cout<<"//"<<msk<<" "<<cnt1<<" "<<cnt2<<endl;
        /*queue<ll> q1,q2,Q1,Q2,Q3;
        for(ll i=1;i<=n;i++){
            if(wx[i]==1){
                q1.push(a[i]);
                if(Q1.size()==Q2.size()) Q1.push(a[i]);
                else Q2.push(a[i]);
            }
            else{
                q2.push(a[i]);Q3.push(a[i]);
            }
        }
        ll M1=m,M2=m;
        ll cnt1=0,cnt2=0;
        while(M1>0){
            
        }*/
    }
    cout<<ans<<'\n';
}
void solveA(){
    ll pw=1;
    for(int i=1;i<=n;i++){
        pw<<=1;pw%=MOD;
    }
    cout<<pw<<'\n';
}
int main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>sid>>tc;
    while(tc--){
        cin>>n>>m;
        for(ll i=1;i<=n;i++) cin>>a[i];
        sort(a+1,a+n+1,cmp);
        if(sid==18) solveA();
        else solveN();
    }
    return 0;
}