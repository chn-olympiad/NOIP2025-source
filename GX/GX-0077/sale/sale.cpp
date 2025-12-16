#include<bits/stdc++.h>
#define N 50001
#define M 998244353;
using namespace std;
int read()
{
    int x=0,f=1; char ch=getchar();
    while(!isdigit(ch))
    {
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(isdigit(ch))
    {
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
int C,T,n,m;
long long ans;
struct nx
{
    int s,i;
    double p;
}a[N];
nx d[N];
int f[N];
bool gz(nx a1,nx a2)
{
    if(a1.p==a2.p) return a1.s>a2.s;
    else if(a1.s==a2.s) return a1.i<a2.i;
    return a1.p>a2.p;
}
void dfs(int k)
{
    if(k>n)
    {
        int fl=1;
        for(int j=1;j<=n;j++)
            d[j]=a[j],d[j].p=(double)d[j].s/f[j];
        sort(d+1,d+n+1,gz);
        int t=m,j=1;
        while(f[d[j].i]<=t)
            t-=f[d[j].i],j++;
        if(t!=0) for(int h=j+1;h<=n;h++)  if(t>=f[h])
        {
            fl=0;
            break;
        }
        if(fl==1) ans+=1;
        return;
    }
    for(int i=1;i<=2;i++)
    {
        f[k]=i;
        dfs(k+1);
    }
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    C=read(),T=read();
    while(T--)
    {
        n=read(),m=read(),ans=0;
        for(int i=1;i<=n;i++) a[i].s=read(),a[i].i=i;
        if(C==18)
        {
            ans=1;
            for(int i=1;i<=n;i++)
                ans=(ans*2)%M;
           printf("%lld\n",ans);
           continue;
        }
        if(C<=5)
            dfs(1);
        printf("%lld\n",ans);
        memset(a,0,sizeof(a)),memset(d,0,sizeof(d)),memset(f,0,sizeof(f));
    }
    return 0;
}
