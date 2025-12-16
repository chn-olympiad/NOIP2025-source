#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
const int N=5005;
int c,t,m,n,ans;
long long dp[12][20];
struct tang {
long long a;
int w,id;
}cc[N],ce[N];
bool cmp(tang a,tang b)
{
    if(a.a*b.w==b.a*a.w)
    {
        if(a.a==b.a)
        {
            return a.id<b.id;
        }
        return a.a>b.a;
    }
    return a.a*b.w>b.a*a.w;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        ans=0;
        for(int i=1;i<=n;i++)
        {
            cin>>cc[i].a;
            cc[i].id=i;
        }
        if(n<=10)
        {
            for(int i=0;i<(1<<n);i++)
            {
                int mm=m;
                long long now=0;
                for(int j=1;j<=n;j++)
                {
                    ce[j].a=cc[j].a;
                    ce[j].id=j;
                }
                int ii=i;
                for(int j=1;j<=n;j++)
                {

                    if(ii&1)
                    {
                        ce[j].w=2;
                    }
                    else
                    {
                      ce[j].w=1;
                    }
                    ii=ii>>1;
                }
                sort(ce+1,ce+1+n,cmp);
                for(int j=1;j<=n;j++)
                {
                    for(int k=1;k<=m;k++)
                    {
                        dp[j][k]=dp[j-1][k];
                        if(ce[j].w<=k)
                        {
                            dp[j][k]=max(dp[j][k],dp[j-1][k-ce[j].w]+ce[j].a);
                        }
                    }
                }
               // cout<<dp[n][m]<<endl;
                for(int j=1;j<=n;j++)
                {
                    if(mm>=ce[j].w)
                    {
                        mm-=ce[j].w;
                        now+=ce[j].a;
                    }
                }
                if(now==dp[n][m])
                {
                    ans++;
                    ans=ans%mod;
                }
                for(int j=1;j<=n;j++)
                {
                    for(int k=1;k<=m;k++)
                    {
                        dp[j][k]=0;
                    }
                }
            }
        }
       cout<<ans<<'\n';
    }
    return 0;
}
