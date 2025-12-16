#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,t,n,m,a[5010],dp[10010];
struct ca
{
    float xjb;
    int yuan;
}b[5010];
int calc(int sb)
{
    int res=1;
    for(int i=0;i<sb;i++)
        res=res*2%mod;
    return res;
}
bool cmp(ca sa,ca sb)
{
    if(sa.xjb!=sb.xjb)return sa.xjb>sb.xjb;
    return sa.yuan>sb.yuan;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%d",&n,&m);
        for(int i=0;i<n;i++)
            scanf("%d",&a[i]);
        if(c==18)
        {
            printf("%d\n",calc(n));
            continue;
        }
        if(c==7||c==8||c==9||c==14||c==15)
        {
            int t=0,ans=0,maxn=0;
            for(int i=0;i<n;i++)
                maxn=max(maxn,a[i]);
            for(int i=0;i<n;i++)
            {
                if(a[i]<maxn&&a[i]>maxn/2)
                {
                    int t=0;
                    for(int j=0;j<n;j++)
                        if(a[j]+a[i]<maxn)t++;
                    ans=(ans+calc(t))%mod;
                }
            }
            printf("%d\n",(calc(n)+mod-ans)%mod);
            continue;
        }
        int ans=0;
        for(int i=0;i<1<<n;i++)
        {
            int tmp=m,ans1=0,ans2=0;
            for(int j=0;j<n;j++)
            {
                b[j].xjb=float(1.0*a[j]/(i&(1<<j)?1:2));
                b[j].yuan=a[j];
            }
            sort(b,b+n,cmp);
            for(int j=0;j<n;j++)
                if(tmp>=i&(1<<j)?1:2)
                {
                    tmp-=i&(1<<j)?1:2;
                    ans1+=b[j].yuan;
                }
            dp[0]=1;
            for(int j=0;j<n;j++)
            {
                for(int k=2*n;k>=i&(1<<j)?1:2;k--)
                    if(dp[k-i&(1<<j)?1:2])dp[k]=dp[k-i&(1<<j)?1:2]+a[j];
            }
            for(int j=1;j<=2*n;j++)
                ans2=max(ans2,dp[j]-1);
            if(ans1==ans2)ans++;
        }
        printf("%d\n",ans);
    }
    return 0;
}
