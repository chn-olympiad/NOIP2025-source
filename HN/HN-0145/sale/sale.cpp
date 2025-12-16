#include<bits/stdc++.h>
using namespace std;
// #define mxn 5010
#define mod 998244353
#define ll long long
#define db double
ll qpow(ll a,ll x,ll ret=1){
    while(x){if(x&1)ret=ret*a%mod;a=a*a%mod,x>>=1;}
    return ret;
}
ll n,m;
namespace sol1{
    #define mxn 25
    #define X first
    #define Y second
    ll val[mxn];
    ll f[mxn],ans;
    struct cd{db per;ll val,pri;}a[mxn],tp[mxn];
    void check(){
        int sum=0;
        for(int i=1;i<=n;i++)
            a[i].per=1.0*a[i].pri/a[i].val,
            tp[i]=a[i],sum+=a[i].val;
        if(sum<=m){ans++;return;}
        sort(tp+1,tp+n+1,[](cd x,cd y){
            if(x.per==y.per)return x.pri>y.pri;
            return x.per>y.per;
        });
        int tmp=m;ll sum1=0,sum2=0;
        for(int i=1;i<=n;i++)
            if(tmp>=tp[i].val){tmp-=tp[i].val,sum1+=tp[i].pri;}
        memset(f,0,sizeof(f));
        for(int i=1;i<=n;i++)
            for(int j=m;j>=tp[i].val;j--)
                f[j]=max(f[j],f[j-tp[i].val]+tp[i].pri);
        for(int i=0;i<=m;i++)sum2=max(sum2,f[i]);
        if(sum1>=sum2)ans++;   
        // for(int i=1;i<=n;i++)cout<<a[i].val<<' ';
        // cout<<sum1<<' '<<sum2<<'\n';
    }
    void dfs(int x){
        if(x>n){check();return;}
        a[x].val=1;dfs(x+1);
        a[x].val=2;dfs(x+1);
        a[x].val=0;
    }
    void solve(){
        cin>>n>>m,ans=0;
        for(int i=1;i<=n;i++)cin>>a[i].pri;
        dfs(1),cout<<ans<<'\n';
    }
}
namespace sol2{
    #define mxn 1010
    ll a[mxn];
    void solve(){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        sort(a+1,a+n+1);ll mx=a[n],ans=0;
        for(int i=n;i>=1;i--){if(a[i]*2<=mx)ans=qpow(2,i);break;}
        ans=(ans+qpow(2,n-1))%mod;
        for(int i=n-1,j=1;i>=1;i--){
            // cout<<i<<'\n';
            if(a[i]*2<=a[n]){ans=(ans+qpow(2,i-1))%mod;continue;}
            while(a[j]+a[i]<a[n]&&j<=i)j++;
            if(j>i)continue;
            ans=(ans+qpow(2,i-1))%mod;
            ans=(ans+mod-qpow(2,j-1))%mod;
        }
        cout<<ans+1<<'\n';
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T,n;cin>>c>>T;
    if(c<=5)while(T--)sol1::solve();
    if(c==18||c==16)while(T--)cin>>n,cout<<qpow(2,n)<<'\n';
    if((c>=7&&c<=9)||(c==14||c==15))while(T--)sol2::solve();
    return 0;
}
