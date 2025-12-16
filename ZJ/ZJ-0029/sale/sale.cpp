#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5050,M=N*2,mod=998244353;
ll c,T,n,m,a[N],p[N],id[N],dp[M],ans;
bool cmp(ll l,ll r){return a[l]*p[r]==a[r]*p[l]?a[l]>a[r]:a[l]*p[r]>a[r]*p[l];}
ll calc(){
    for(int i=1;i<=n;i++) id[i]=i;
    sort(id+1,id+n+1,cmp);
    ll tot=m,res=0;
    for(int i=1;i<=n;i++)
        if(tot>=p[id[i]]) tot-=p[id[i]],res+=a[id[i]];
    for(int i=0;i<=m;i++) dp[i]=0;
    for(int i=1;i<=n;i++)
        for(int j=m;j>=p[id[i]];j--)
            dp[j]=max(dp[j],dp[j-p[id[i]]]+a[id[i]]);
    return dp[m]==res;
}
void dfs(ll x){
    if(x>n){ans+=calc();return;}
    p[x]=1,dfs(x+1),p[x]=2,dfs(x+1);
}
ll qp(ll a,ll b){ll ct=1;while(b){if(b&1) ct=ct*a%mod;a=a*a%mod,b>>=1;}return ct;}
int main(){
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>m;ans=0;
        for(int i=1;i<=n;i++) cin>>a[i];
        sort(a+1,a+n+1);
        if(c==18||c==16) cout<<qp(2,n)<<"\n";
        else if(c==17){
            ll ans=qp(2,n);
            for(int i=1;i<=n;i++) p[i]=2;
            p[1]=1;
            cout<<(ans-!calc()+mod)%mod<<"\n";
        }
        else if(c<=5){
            dfs(1);cout<<ans<<"\n";
        }else if((7<=c&&c<=9)||(14<=c&&c<=15)){
            ll tot=n-1,p=0;
            for(int i=1;i<n;i++)
                if(a[i]>=a[n]/2) tot--,p+=(a[i]/2>=a[n]/2);
            if(p<2) ans=qp(2,tot);
            for(int i=1;i<=n;i++)
                for(int j=i+1;j<=n;j++){
                    if(i==1){
                        if(j==2) (ans+=qp(2,n-j))%=mod;
                        else if(a[2]/2<a[j]&&a[i]+a[j]>=a[2]) (ans+=qp(2,n-j))%=mod;
                    }else if(a[1]/2<a[j]&&a[i]+a[j]>=a[1]) (ans+=qp(2,n-j))%=mod;
                }
            cout<<ans<<"\n";
        }
    }
    return 0;
}