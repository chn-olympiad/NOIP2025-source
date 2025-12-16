#include <bits/stdc++.h>
#define u unsigned
#define ll long long
#define N 5002
#define M 998244353
using namespace std;

u int C,T,n,m,a[N];

u ll read()
{
    u ll a=0;
    char c=getchar();
    while(c<'0' || c>'9')
    {
        c=getchar();
    }
    while(c>='0' && c<='9')
    {
        a=a*10+c-'0';
        c=getchar();
    }
    return a;
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    C=read();
    T=read();
    u ll ans[T];
    for(int t=0;t<T;t++)
    {
        n=read();
        m=read();
        for(int i=0;i<n;i++)
        {
            a[i]=read();
        }
        ans=pow(2,n);
    }
    for(int t=0;t<T-1;t++)
    {
        cout<<ans[t]<<"\n";
    }
    cout<<ans[T-1];
    return 0;
}
