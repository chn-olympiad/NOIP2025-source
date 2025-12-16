#include<bits/stdc++.h>
#define int long long
#define MOD 998244353
using namespace std;
int x,f;
char ch;
int read()
{
    x=0;f=1;
    ch=getchar();
    while(ch>'9'||ch<'0')
    {
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
int qpow(int a,int k)
{
    x=1;
    while(k)
    {
        if(k&1)x=x*a%MOD;
        a=a*a%MOD;
        k/=2;
    }
    return x;
}
int c,t;
int n,m,a[1005];
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read();
    t=read();
    while(t--)
    {
        n=read(),m=read();
        cout<<qpow(2,n)<<'\n';
        for(int i=1;i<=n;i++)a[i]=read();
    }
    return 0;
}