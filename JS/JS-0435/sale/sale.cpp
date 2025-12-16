#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read()
{
    int f=1,k=0;char c=getchar();
    while(c>'9'||c<'0')
    {
        if(c=='-')f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
    {
        k=(k<<1)+(k<<3)+(c^48);
        c=getchar();
    }
    return f*k;
}
const int M=5e3+5,mod=998244353;
int t,n,m,c,a[M];
inline int power(int t)
{
    if(t<=30)return (int)pow(2,t)%mod;
    return power(t-1)*2%mod;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read();t=read();
    while(t--)
    {
        n=read();m=read();
        for(int i=1;i<=n;i++)a[i]=read();
        cout<<power(n)<<endl;
    }
    return 0;
}
