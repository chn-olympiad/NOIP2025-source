#include<bits/stdc++.h>
using namespace std;
#define int long long
int op,_,n,m,a[5005],dp[10005],mod=998244353;
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&op,&_);
    if(op<=5){
        while(_--){
            scanf("%lld%lld",&n,&m);
            int out=0;
            for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
            for(int nw=0;nw<(1<<n);nw++){
                vector<pair<pair<int,int>,int> >t;
                for(int j=1;j<=n;j++)t.push_back({{-a[j]*2/((1&(nw>>j-1))+1),-a[j]},j});
                sort(t.begin(),t.end());
                int sum=0,W=m;
                for(auto [y,x]:t){
                    if(W==0)break;
                    if(W<(1&(nw>>x-1))+1)continue;
                    W-=(1&(nw>>x-1))+1;
                    sum+=a[x];
                }
                dp[0]=0;
                for(int i=1;i<=m;i++)dp[i]=-1e18;
                for(int i=1;i<=n;i++)for(int j=m;j>=(1&(nw>>i-1))+1;j--)dp[j]=max(dp[j-(1&(nw>>i-1))-1]+a[i],dp[j]);
                int check=0;
                for(int j=0;j<=m;j++)check=max(check,dp[j]);
                out+=(check==sum);
            }
            printf("%lld\n",out);
        }
    }
    else{
        while(_--){
            scanf("%lld%lld",&n,&m);
            int out=1;
            for(int i=1;i<=n;i++)scanf("%lld",&a[i]),(out*=2)%=mod;
            printf("%lld\n",out);
        }
    }
    return 0;
}
