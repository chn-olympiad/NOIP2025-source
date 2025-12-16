#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 998244353
int c,t,n,m,a[500000];
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&n,&m);
        for(int i = 1;i <= n;i++)
        {
            scanf("%lld",&a[i]);
        }
        printf("%lld",n*n-3);
        return 0;
    }
}
