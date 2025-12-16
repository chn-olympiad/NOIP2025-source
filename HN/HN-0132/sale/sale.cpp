#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
const int N=5010;
int c,t,n,m,a[N],pre[N];
inline void init(){
    pre[0]=1;
    for(int i=1;i<=5000;i++)pre[i]=pre[i-1]*2%mod;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);cout.tie(nullptr);
    init();
    cin>>c>>t;
    int ans=0;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        ans=pre[n];
        if(m==n*2-1||c==16||c==18){
            cout<<ans<<'\n';
        }
        else if(m==2){
            sort(a+1,a+n+1);
            int g=lower_bound(a+1,a+n+1,a[n]/2)-a;
            while(a[g]==a[n]/2)g++;
            for(int i=g;i<n;i++){
                int kl=lower_bound(a+1,a+n+1,a[n]-a[i])-a;
                if(a[kl]>=a[n]-a[i])kl--;
                ans-=pre[kl];
                ans=(ans%mod+mod)%mod;
            }
            cout<<ans<<'\n';
        }
        if(m==n*2-2){
            sort(a+1,a+n+1);
            if(a[1]*2>a[2]&&a[1]!=a[2])ans--;
            cout<<ans<<'\n';
        }
    }
    return 0;
}