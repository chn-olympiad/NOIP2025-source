#include <bits/stdc++.h>

using namespace std;
int a[5002];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","r",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--)
    {
        int n,m;
        scanf("%d%d",&n,&m);
        long long ans=1;
        for(int i=1;i<=n;i++)
        {
            scanf("%d",&a[i]);
            ans*=2;
            ans%=998244353;
        }
        printf("%lld\n",ans);
    }
    return 0;
}
