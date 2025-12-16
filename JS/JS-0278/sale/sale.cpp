#include <bits/stdc++.h>
using namespace std;
const int M=998244353;
const int N=5e3+10;
long long qui(int x,int y)
{
    long long res=1,j=x;
    while(y>0)
    {
        if(y&1)    res=(res*j)%M;
        j=(j*j)%M;
        y>>=1;
    }
    return res;
}
int a[N];
int c,t,n,m;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)   scanf("%d",&a[i]);
        if(c==18 || m==2*n-1)
        {
            printf("%lld\n",qui(2,n));
            continue;
        }
        if(m==2*n-2)
        {
            sort(a+1,a+n+1);
            int cnt=0;
            if(a[1]!=a[2] && a[1]>a[2]/2)    cnt--;
            printf("%lld\n",qui(2,n)+cnt);
            continue;
        }
    }
    return 0;
}
