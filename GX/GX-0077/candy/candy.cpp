#include<bits/stdc++.h>
#define N 100001
using namespace std;
int read()
{
    int x=0,f=1; char c=getchar();
    while(!isdigit(c))
    {
        if(c=='-') f=-1;
        c=getchar();
    }
    while(isdigit(c))
    {
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}
int n,f;
long long m,mx=2*1000000001;
long long a[N];
int minn(long long x,long long y)
{
    return x<y ? x:y;
}
int ans;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    for(int i=1;i<=n;i++)
    {
        a[i]=read();long long y=read();
        mx=minn(a[i]+y,mx);
    }
    sort(a+1,a+n+1);
    for(int i=1;a[i]+a[i+1]<=mx&&i<n;i+=2)
        m-=a[i]+a[i+1],ans+=2,f=i;
    int k=m/mx;
    ans+=k*2,m-=k*mx;
    for(int i=f+1;a[i]<=m&&i<=n;i++)
        m-=a[i],ans+=1;
    printf("%d",ans);
    return 0;
}
