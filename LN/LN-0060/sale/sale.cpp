#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
long long a[1005];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    a[0]=1;
    for(int i=1;i<=1002;i++)
    {
        a[i]=(a[i-1]*2)%mod;
    }
    int x;
    while(scanf("%d",&x)!=EOF)
    {
        int y;
        scanf("%d",&y);
        for(int i=1;i<=x;i++)
        {
            scanf("%d",&y);
        }
        if(x!=0)
        printf("%lld\n",a[x]);
    }
    return 0;
}
