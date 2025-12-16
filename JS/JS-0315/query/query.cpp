#include <bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5e4+5;
int a[N],k[N],sum[N];
int n,m,l,r;
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&n);
    for(int i=1;i<=n;i++)
    {
        scanf("%lld",&a[i]);
        sum[i]=sum[i-1]+a[i];
    }
    scanf("%lld",&m);
    while(m--)
    {
        scanf("%lld%lld",&l,&r);
        memset(k,0xcf,sizeof k);
        for(int i=1;i<=n;i++)
        {
            for(int len=l;len<=r;len++)
            {
                for(int x=max(1ll,i-len+1);x<=i;x++)
                {
                    int y=min(n,x+len-1);
                    // if(i==3)
                    //     printf("%d %d %d\n",x,y,k[i]);
                    k[i]=max(k[i],sum[y]-sum[x-1]);
                }
            }
        }
        // for(int i=1;i<=n;i++)
        //     printf("%d ",k[i]);
        // puts("");
        int ans=k[1];
        for(int i=2;i<=n;i++)
            ans=(i*k[i])^ans;
        printf("%lld\n",ans);
    }
}