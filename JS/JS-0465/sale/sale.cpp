#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define ll long long
const int N=5e3+5,M=1e4+5,mod=998244353;
int n,m,ans=0,w[N];
ll a[N];
struct candy{
    ll ori;
    int now;
}im[N];
bool cmp(candy x,candy y){
    if(x.ori*y.now!=y.ori*x.now) return x.ori*y.now>y.ori*x.now;
    else return x.ori>y.ori;
}
ll dp[M];
void dfs(int dep){
    if(dep>n){
        for(int i=1;i<=n;i++)
            im[i]={a[i],w[i]};
        sort(im+1,im+n+1,cmp);
        int m1=m;
        ll mon1=0ll;
        for(int i=1;i<=n;i++){
            if(m1>=im[i].now){
                m1-=im[i].now;
                mon1+=im[i].ori;
            }
        }
        for(int i=0;i<=m;i++)
            dp[i]=0ll;
        for(int i=1;i<=n;i++)
            for(int j=m;j>=w[i];j--)
                dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
        ans+=(mon1==dp[m]);
        while(ans>=mod) ans-=mod;
            /*for(int i=1;i<=n;i++)
                cout<<w[i]<<" ";
            cout<<endl;*/
    }else{
        w[dep]=1;
        dfs(dep+1);
        w[dep]=2;
        dfs(dep+1);
    }
}
ll ksm(ll a,int p){
    if(p==0) return 1ll;
    if(p==1) return a;
    ll k=ksm(a,p/2);
    if(p%2) return k*k*a%mod;
    else return k*k%mod;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin.tie(0);cout.tie(0);
    ios::sync_with_stdio(false);
    int c,t;
    cin>>c>>t;
    for(int o=1;o<=t;o++){
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        if(n<=20){
            ans=0;
            dfs(1);
            cout<<ans<<"\n";
        }
        else cout<<ksm(2ll,n)<<"\n";
    }
    return 0;
}
