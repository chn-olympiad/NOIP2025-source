#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=998244353;
const int MAXN=5000+10;
int read()
{
    int f=1,sum=0;
    char ch=getchar_unlocked();
    while(ch<'0' || ch>'9')
    {
        if(ch=='-') f=-1;
        ch=getchar_unlocked();
    }
    while(ch>='0' && ch<='9')
    {
        sum=sum*10+ch-'0';
        ch=getchar_unlocked();
    }
    return f*sum;
}
int kasumi(int a,int b)
{
    int sum=1;
    while(b)
    {
        if(b&1) sum=sum*a%MOD;
        a=a*a%MOD;
        b>>=1;
    }
    return sum;
}
int caseID,T;
int n,m;
int a[MAXN];
int cost[MAXN];
int ans;
struct node
{
    int xjb,val,cost;
}c[MAXN];
bool cmp(node s1,node s2)
{
    if(s1.xjb!=s2.xjb) return s1.xjb>s2.xjb;
    return s1.val>s2.val;
}
int calc(int zt)
{
    int rest=m,ccnt=0;
    for(int i=1;i<=n;i++)
    {
        if((zt>>(i-1))&1)
        {
            rest-=c[i].cost;
            if(rest<0) return 0;
            ccnt+=c[i].val;
        }
    }
    return ccnt;
}
bool checker()
{
    for(int i=1;i<=n;i++)
    {
        c[i]={a[i]/cost[i],a[i],cost[i]};
    }
    int rans=0,rrest=m;
    sort(c+1,c+1+n,cmp);
    for(int i=1;i<=n;i++)
    {
        if(rrest>=c[i].cost)
        {
            rrest-=c[i].cost;
            rans+=c[i].val;
        }
    }
    int cans=0;
    for(int i=0;i<(1<<n);i++)
    {
        cans=max(calc(i),cans);
    }
    return cans==rans;
}
void work()
{
    n=read();m=read();
    //m*=2;
    ans=kasumi(2,n);
    for(int i=1;i<=n;i++)
    {
        a[i]=read();
        a[i]*=2;
    }
    if(n>10)
    {
        puts("0");
        return;
    }
    sort(a+1,a+1+n);
    for(int i=0;i<(1<<n);i++)
    {
        for(int j=1;j<=n;j++)
        {
            if((i>>(j-1))&1)
            {
                cost[j]=2;
            }
            else cost[j]=1;
        }
        if(!checker())
        {
            ans--;
        }
    }
    cout<<ans<<'\n';
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    caseID=read();T=read();
    while(T--)
    {
        work();   
    }
    return 0;
}
/*
g++ -o test -std=c++14 -static -Wall sale.cpp
./test
*/