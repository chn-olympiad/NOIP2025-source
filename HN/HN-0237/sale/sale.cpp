#include<bits/stdc++.h>
#define MAXN 5005
using namespace std;
const int mod=998244353;
inline int read()
{
    int k=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
    {
        k=k*10+c-'0';
        c=getchar();
    }
    return f*k;
}
int a[MAXN];
int pww(int x)
{
    int k=1;
    for(int i=1;i<=x;i++) k*=2;
    return k;
}
struct candy
{
    int t,xin,yuan;//序号 性价比 原价
}b[MAXN];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    c=read(),t=read();
    if(c==0)
    {
        for(int i=1;i<=t;i++)
        {
            int n=0,m=0,qwq=0;
            n=read(),m=read();
            for(int i=1;i<=n;i++)
            {
                a[i]=read();
                if(a[i]==a[i-1]) qwq++;
            }
            if(qwq+1==n) printf("%d",pww(n));
        }
    }
    else
    {
        while(t--)
        {
            int n=0,m=0,qwq=0;
            n=read(),m=read();
            for(int i=1;i<=n;i++)
            {
                a[i]=read();
                if(a[i]==a[i-1]) qwq++;
            }
            if(qwq+1==n) printf("%d",pww(n));
        }
    }
    return 0;
}
