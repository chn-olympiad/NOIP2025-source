#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+5,mod=998244353;
int c,t,a[N];ll dp[N][N],pw[N];vector<pair<double,ll>> f[N];
int main()
{
    freopen("sale2.in","r",stdin);//freopen("sale.out","w",stdout);
    cin>>c>>t;
    pw[0]=1;
    for(int i=1;i<N;i++) pw[i]=pw[i-1]*2%mod;
    while(t--)
    {
        memset(dp,0,sizeof(dp));
        int n,m;cin>>n>>m;ll ans=pw[n];for(int i=1;i<=n;i++) f[i].clear();
        for(int i=1;i<=n;i++) cin>>a[i];
        sort(a+1,a+n+1);
        for(int i=1;i<=n;i++)
        {
            ll sum=1;
            f[i].push_back({a[i-1]/2.0,1});
            for(int j=1;j<i;j++)
            {
                f[i].push_back({max(double(a[j]),a[i-1]/2.0),(sum+=pw[j-1])%=mod});
            }
        }
        for(int i=0;i<=n;i++) dp[0][i]=1;
        for(int j=1,k=1,id=0;j<=n;j++)
        {
            //j-(n-m+1)
            while(n-k+1>m-j) k++;
            if(k>n+1-j) break;
            //cout<<j<<" "<<k<<" "<<(2*a[k-1]>a[k+j-1])<<endl;
            if(a[k+j-1]<2*a[k-1])
            {
                while(id<f[k-1].size()&&f[k-1][id].first+a[k-1]<a[k+j-1]) id++;
                //cout<<k-1<<" "<<id-1<<" "<<f[k-1][id-1].second<<endl;
                dp[j][k+j-1]=dp[j-1][k+j-2]*(!id?0:f[k-1][id-1].second)%mod;
                (ans-=dp[j][k+j-1]-mod)%=mod;
            }
            ll sum=dp[j-1][k+j-2];
            for(int i=k+j;i<=n;i++)
            {
                if(a[i]>=2*a[k-1]) break;
                while(id<f[k-1].size()&&f[k-1][id].first+a[k-1]<a[i]) id++;
                (sum+=dp[j-1][i-1])%=mod,dp[j][i]=sum*(!id?0:f[k-1][id-1].second)%mod;
                (ans-=dp[j][i]-mod)%=mod;
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}
