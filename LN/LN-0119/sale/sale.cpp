#include <bits/stdc++.h>
using namespace std;
long long n,m,a[5050],c,t,flag=0;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&n,&m);
        for(long long i=1;i<=n;i++){
            scanf("%lld",a[i]);
            if(a[i]!=a[i-1] && i>1) flag=1;
        }
        long long ans=1;
        for(long long i=1;i<=n;i++) ans=ans*2%998244353;
        printf("%lld\n",ans);
    }
    return 0;
}
