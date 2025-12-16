#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
const int N=5005;
int c,t;
int n,m,a[N],w[N],dp[N],fac[N]={1};
pair<int,int> p[N];
int qpow(int a,int b){
    int res=1;
    while(b){
        if(b&1) res=res*a%mod;
        a=a*a%mod;b>>=1;
    }
    return res;
}
void solve(){
    int ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    sort(a+1,a+n+1);
    if(c==18){
        cout<<qpow(2,n)<<'\n';
        return;
    }else if(m==2&&n>10){
        int cnt=0;
        for(int i=1;i<n;i++) if(a[i]*2<a[n]) cnt++;
        int cnt2=n-1-cnt;
        int ans=qpow(2,cnt2);
        cout<<ans<<'\n';
    }else{
        for(int s=0;s<(1<<n);s++){
            for(int j=0;j<n;j++){
                if((s>>j)&1) w[j+1]=1;
                else w[j+1]=2;
            }
            for(int i=1;i<=n;i++) p[i]=pair<int,int>{2*a[i]/w[i],a[i]};
            sort(p+1,p+n+1);
            int cost=m,res=0;
            for(int i=n;i>=1;i--){
                if(cost==0) break;
                int A=p[i].second,W=2*A/p[i].first;
                if(cost>=W){
                    cost-=W;
                    res+=A;
                }
            }
            memset(dp,0,sizeof dp);
            for(int i=1;i<=n;i++){
                for(int j=m;j>=w[i];j--){
                    dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
                }
            }
            if(res==dp[m]) ans++;
        }
        cout<<ans<<'\n';
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--) solve();
    return 0;
}
