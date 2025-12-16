#include<bits/stdc++.h>
using namespace std;
long long read()
{
    long long x=0;
    char c=getchar();
    while(c<'0'||c>'9')
        c=getchar();
    while(c>='0'&&c<='9')
    {
        x=(x<<3)+(x<<1)+(c^48);
        c=getchar();
    }
    return x;
}
int n,x[110000],y[110000];
long long m,ans,T,S,pr;
bool cmp1(int a,int b)
{
    return x[a]+y[a]<x[b]+y[b];
}
bool cmp2(int a,int b)
{
    return x[a]<x[b];
}
int id[110000];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int p=1,i;
    long long C,cnt;
    n=read();
    m=read();
    for(i=1;i<=n;i++)
    {
        x[i]=read();
        y[i]=read();
    }
    for(i=1;i<=n;i++)
        id[i]=i;
    sort(id+1,id+n+1,cmp1);
    T=x[id[1]]+y[id[1]];
    ans=pr=2*(m/T);
    m%=T;
    sort(id+1,id+n+1,cmp2);
    for(i=1;i<=n;i++)
    {
        S+=x[id[i]];
        cnt=pr+i;
        if(m<S)
        {
            C=(S-m+T-1)/T;
            cnt-=2*C;
        }
        ans=max(ans,cnt);
    }
    printf("%lld\n",ans);
    return 0;
}
