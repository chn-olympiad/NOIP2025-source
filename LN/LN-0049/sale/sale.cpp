#include<bits/stdc++.h>
using namespace std;

long long c , t;

long long ksm(long long ds , long long zs , long long qt)
{
    if(zs == 1)
    {
        return (ds * qt) % 998244353;
    }
    if(zs % 2)
    {
        qt *= ds;
    }
    return ksm(ds * ds , zs / 2 , qt);
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",,&c , &t);
    while(t--)
    {
        long long n;
        scanf("%lld",&n);
        printf("%lld\n",((ksm(2 , n , 1) % 998244353) + 998244353) % 998244353);
    }
    return 0;
}
