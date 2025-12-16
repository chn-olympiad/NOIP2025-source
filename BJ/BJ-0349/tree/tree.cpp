#include<bits/stdc++.h>
using namespace std;
#define ll long long
int a[5050];
ll n2[5050];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    n2[0]=1;
    for(int i=1;i<=5000;i++)
        n2[i]=2*n2[i-1]%998244353;
    int c,t,n,m;
    ll ans=0;
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%d",&n,&m);
        printf("%d\n",n2[n]);
        for(int i=1;i<=n;i++)
            scanf("%d",&a[i]);
    }
}
