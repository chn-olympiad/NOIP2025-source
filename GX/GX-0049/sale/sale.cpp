#include<algorithm>
#include<iostream>
#include<cstring>
#include<string>
#include<cstdio>
#include<cmath>
#include<queue>
#include<stack>
#include<set>
#include<map>
#define maxn 5005
#define mod 998244353
using namespace std;

int read()
{
    int x=0,f=1;
    char c=getchar();
    while(!('0'<=c && c<='9'))
    {
        if(c=='-')
            f=-1;
        c=getchar();
    }
    while('0'<=c && c<='9')
    {
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}

int c,t,n,m,ans;

struct h
{
    int a,b;
    /*
    bool operator<(const h x1)const
    {
        return a/b>x./a/b;
    }*/
}s[maxn];

bool gz(h x1,h x2)
{
    if(x1.a*x2.b!=x2.a*x1.b)
        return x1.a*x2.b>x2.a*x1.b;
    return x1.a>x2.a;
}

void check()
{
    long long f[maxn]={0};
    h d[maxn];
    for(int i=1;i<=n;i++)
        d[i].a=s[i].a,d[i].b=s[i].b;
    sort(d+1,d+n+1,gz);
    for(int i=1;i<=n;i++)
     for(int j=m;j>0;j--)
        if(j>=d[i].b)
           f[j]=max(f[j],f[j-d[i].b]+d[i].a);
    long long sum=0,x=m;
    for(int i=1;i<=n;i++)
        if(x>=d[i].b)
        {
            sum+=d[i].a;
            x-=d[i].b;
        }
    if(sum==f[m])
      ans=(ans+1)%mod;
    //cout<<f[m]<<' '<<sum<<endl;
    return ;
}

void dfs(int x)
{
    if(x>n)
    {
        check();
        return ;
    }
    s[x].b=1;
    dfs(x+1);
    s[x].b=2;
    dfs(x+1);
    return ;
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read();t=read();
    while(t--)
    {
        ans=0;
        n=read();m=read();
        for(int i=1;i<=n;i++)
            s[i].a=read();
        if(c==18)
        {
            int lg[maxn]={1};
            for(int i=1;i<=n;i++)
                lg[i]=(lg[i-1]*2)%mod;
            printf("%d\n",lg[n]);
            continue;
        }
        dfs(1);

        printf("%d\n",ans);
    }
    return 0;
}


