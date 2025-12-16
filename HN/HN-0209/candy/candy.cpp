#include <bits/stdc++.h>
#define u unsigned
#define ll long long
#define N 100002
using namespace std;

u int n;
u ll m,ans=0;
u ll x[N],y[N],z=0;
bool z1[N],z2[N];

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

u ll f(u ll a,u ll b)
{
    bool qwerty=true;
    u ll a1[N];
    memset(a1,0,sizeof(a1));
    for(int i=0;i<n;i++)
    {
        if(((!z2[i]) && b<x[i]) || (z2[i] && b<y[i]))
        {
            continue;
        }
        qwerty=false;
        b-=((!z2[i])*x[i]+z2[i]*y[i]);
        z2[i]=!z2[i];
        a1[i]=f(a+1,b);
        z2[i]=!z2[i];
        b+=((!z2[i])*x[i]+z2[i]*y[i]);
    }
    if(qwerty)
    {
        return a;
    }
    for(int i=0;i<n;i++)
    {
        if(a1[i]>a)
        {
            a=a1[i];
        }
    }
    return a;
}

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();
    m=read();
    z--;
    memset(z1,false,sizeof(z1));
    for(int i=0;i<n;i++)
    {
        x[i]=read();
        y[i]=read();
        if(x[i]+y[i]==z)
        {
            z1[i]=true;
        }
        else if(x[i]+y[i]<z)
        {
            z=x[i]+y[i];
            memset(z1,false,sizeof(z1));
            z1[i]=true;
        }
    }
    ans=2*(m/z);
    for(int i=0;i<n;i++)
    {
        if(z1[i])
        {
            u ll a=2*(m/z)-1,b=2*(m/z)-2,ma=m%z+y[i],mb=m%z+x[i]+y[i];
            memset(z2,false,sizeof(z2));
            z2[i]=true;
            a=f(a,ma);
            memset(z2,false,sizeof(z2));
            b=f(b,mb);
            if(a>ans)
            {
                ans=a;
            }
            if(b>ans)
            {
                ans=b;
            }
        }
    }
    cout<<ans;
    return 0;
}
