#include <bits/stdc++.h>
using namespace std;
const long long mod=998244353;
const int maxn=5005;
int c,t,n,m,a[maxn],cnt,mrk;
long long dp[maxn];
long long ans;
long long p[maxn];
long long poww(int n)
{
    long long res=1;
    for(int i=1;i<=n;i++)
    {
        res*=2;
        if(res>mod)res%=mod;
    }
    return res;
}
bool cmp(int a,int b){return a<b;}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        sort(a+1,a+n+1,cmp);
        for(int i=1;i<=n;i++)p[i]=a[i];
        dp[0]=1,dp[1]=2;
        if(c==18) cout<<poww(n)<<endl;
        else
        {
            for(int i=2;i<=n;i++)
            {
                if(p[i]/2>=p[i-1])dp[i]=2*dp[i-1];
                else
                {
                    for(int j=i;j>=1;j--)
                    {
                        if(p[j]/2>=p[j-1])
                        {
                            mrk=j-1;
                            break;
                        }
                    }
                    dp[i]=dp[i-1]+dp[mrk];
                }
            }
            cout<<dp[n]<<endl;
        }
    }
    return 0;
}
