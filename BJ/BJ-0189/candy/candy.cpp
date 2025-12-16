#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
inline long long read()
{
    long long x=0,f=1;char c=getchar();
    while(c<'0'||c>'9'){if(c=='-')f=-1; c=getchar();}
    while(c>='0'&&c<='9'){x=(x<<1)+(x<<3)+c-'0'; c=getchar();}
    return x*f;
}
int n,a[100005],xx=1e9,yy=1e9;
long long as,m;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int i;
    n=read();m=read();
    for(i=1;i<=n;i++)
    {
        a[i]=read();
        int y=read();
        if(xx+yy>a[i]+y)
            xx=a[i],yy=y;
        if(xx+yy==a[i]+y&&xx>a[i])
            xx=a[i],yy=y;
    }
    sort(a+1,a+n+1);
    long long s=m/(xx+yy);m-=s*(xx+yy);
    as=2*s;
    if(m>=xx)as++,m-=xx;
    s=as;
    int j=1;
    for(int i=1;i<=n;i++)
    {
        if(as%2==1){if(xx>a[i]){m=m-a[i]+xx;j++;as--;}}
        else {if(yy>a[i]){m=m-a[i]+yy;j++;as--;}}
        if(as==0)break;
    }as=s;
    for(i=j;i<=n;i++)
        if(m>=a[i])m-=a[i],as++;
    printf("%lld",as);
    return 0;
}
