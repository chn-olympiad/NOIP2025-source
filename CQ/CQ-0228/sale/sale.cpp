#include<bits/stdc++.h>
using namespace std;
namespace mycode{
    typedef long long ll;
    const int mod=998244353;
    inline ll fpow(ll a,int k){ll ans=1;while(k){if(k&1) ans=ans*a%mod;a=a*a%mod;k>>=1;}return ans;}
    int n,m;
    ll c[5005][5005];
    int a[5005];
    ll ans;
    ll cf[5005];
    void preint(){
        for(int i=0;i<=5000;i++){
            c[i][0]=1;
            for(int j=1;j<=i;j++) c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
        }
        cf[0]=1;
        for(int i=1;i<=5000;i++) cf[i]=cf[i-1]*2%mod;
    }
    inline bool cmp(int x,int y){return x>y;}
    int w[5005];
    void solve(){
        cin>>n>>m;
        if(m==2*n-1){
            printf("%lld",fpow(2,n));
            return;
        }
        for(int i=1;i<=n;i++) cin>>a[i];
        sort(a+1,a+n+1,cmp);a[n+1]=0;
        for(int i=1;i<=n+1;i++){
            w[i]=i;
            while(w[i]-1>=1 && a[w[i]-1]<2*a[i]) w[i]--;
        }
        for(int i=1;i<=n;i++){
            if(2*(i-1)+1<m) continue;
            ll vlf=0;
            for(int j=i+1;j<=n+1;j++) vlf=(vlf+cf[max(0,n-j)])%mod;
            for(int j=0;j<=w[i]-1;j++){
                int sy=m-1-j*2-(w[i]-1-j);
                if(sy<0) break;
                ll vl1=c[w[i]-1][j];
                // ans=(ans+vl1*vl2%mod*vlf%mod)%mod;
                for(int k=n+1;k>=i+1;k--){
                    for(int o=1;o<=w[k]-1-w[i]+1;o++){
                        ll vl2=c[w[k]-1-w[i]+1][o];
                        if(sy-((w[k]-1-w[i]+1)-o)) continue;
                        ll vl3=c[i-w[k]][sy-((w[k]-1-w[i]+1)-o)];
                        ans=(ans+vl2*vl2%mod*vl3%mod*cf[max(0,n-k)])%mod;
                    }
                }
            }
        }
        printf("%lld\n",((fpow(2,n)-ans)%mod+mod)%mod);
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    mycode::preint();
    int c,t;cin>>c>>t;
    while(t--) mycode::solve();
    return 0;
}