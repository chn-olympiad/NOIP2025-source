#include <bits/stdc++.h>
using namespace std;
long long n,a[50000],x,y,q;
int main()
{
    //freopen("query.in","r",stdin);
    //freopen("query.out","w",stdout);
    scanf("%lld",&n);
    for(long long i=1;i<=n;i++){
        scanf("%lld",&a[i]);
    }
    scanf("%lld",&q);
    while(q--)
    {
        scanf("%lld%lld",&x,&y);
        long long maxn=-9999999;
        for(long long i=1;i+x<=n;i++){
            long long ans=0;
            for(long long j=1;j<=x;j++)
            {
                ans+=a[i+j];
            }
            maxn=max(maxn,ans);
        }
        long long hh=0;
        for(long long i=1;i<=n;i++)
        {
            hh=hh^((i*maxn)%4294967296%2);
        }
        printf("%lld\n",hh);
    }
    return 0;
}
