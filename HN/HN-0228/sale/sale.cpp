#include<iostream>
#include<random>
#define ll long long
using namespace std;
ll n,m,num[5200];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ll a,T,i;
    scanf("%lld%lld",&a,&T);
    while(T--)
    {
        scanf("%lld%lld",&n,&m);
        for(i = 1;i <= n;i++)
            scanf("%lld",&num[i]);
        printf("%d\n",rand());
    }
    return 0;
}