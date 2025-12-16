#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
using namespace std;
const long long M=998244353;
int C,T,n,m;
long long ans;
struct node
{
    long long a,b;
    int id;
}cd[5005];
bool cmp(node x,node y)
{
    if(x.b==y.b&&x.a==y.a)
        return x.id<y.id;
    if(x.b==y.b)
        return x.a>y.a;
    return x.b>y.b;
}
bool cmp2(node x,node y)
{
    return x.a>y.a;
}
long long qpow(long long a,long long b)
{
    long long res=1;
    while(b)
    {
        if(b&1)
        {
            res=res*a%M;
        }
        b>>=1;
        a=a*a%M;
    }
    return res;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&C,&T);
    while(T--)
    {
        ans=0;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&cd[i].a);
            cd[i].b=cd[i].a;
            cd[i].id=i;
        }
        if(m==1)
        {
            ans=qpow(2,n)-1;
            printf("%lld\n",ans);
            continue;
        }
        if(C<=5)
        {
            int s=1<<(n+1),mm=m;
            long long x=0,dp[12][24]={0},mx=0;
            for(int i=0;i<s;i++)
            {
                for(int j=1;j<=n;j++)
                {
                    if((i<<(j-1))&1)
                    {
                        cd[j].b*=2;
                    }
                }
                sort(cd+1,cd+1+n,cmp);
                int sw=0;
                for(int j=1;j<=n;j++)
                {
                    int w=cd[j].a/cd[j].b*2;

                    if(mm>=w)
                    {
                        x+=cd[j].a;
                        mm-=w;
                    }
                    for(int k=m;k>=max(w,m-sw);k--)
                    {
                        dp[j][k-w]=max(dp[j-1][k-w],dp[j-1][k]+cd[j].a);
                        mx=max(dp[j][k-w],mx);
                    }
                    sw+=w;
                }
                if(x==mx)ans++;
            }
        }
        if((C>=7&&C<=9)||(C>=14&&C<=15))
        {
            sort(cd+1,cd+1+n,cmp2);
            if(cd[1].a<cd[2].a*2)
            {
                ans=qpow(2,n)-qpow(2,n-2);
            }
            else
                ans=qpow(2,n);
        }
        printf("%lld\n",ans);
    }

    return 0;
}
