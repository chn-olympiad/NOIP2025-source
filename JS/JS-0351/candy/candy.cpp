#include<bits/stdc++.h>
using namespace std;
int n,x[100010],y[100010];
long long m;
struct s_1
{
    int a,b;
    bool operator < (const s_1 & s_2) const
    {
        return a<s_2.a;
    }
}s_1[100010];
void solve1()
{
    int ans=0;
    ans+=2*(m/(x[1]+y[1]));
    m-=(ans/2)*(x[1]+y[1]);
    if(m>=x[1]) ans++;
    cout<<ans;
}
void solve2()
{
    int a=x[1]+y[1];
    int b=x[2]+y[2];
    int ans=0;
    if(a<b)
    {
        ans+=2*(m/a);
        m-=(ans/2)*a;
    }
    else
    {
        ans+=2*(m/b);
        m-=(ans/2)*b;
    }
    if(m>=x[1])
    {
        ans++;
        m-=x[1];
    }
    if(m>=x[2])
    {
        ans++;
        m-=x[2];
    }
    cout<<ans;
}
void solve3()
{
    int minn=0,minm=1.5e9,ans=0;
    for(int i=1;i<=n;i++)
        if(x[i]+y[i]<minm)
        {
            minn=i;
            minm=x[i]+y[i];
        }
    ans+=2*(m/minm);
    m-=(ans/2)*minm;
    if(m>=x[minn]) ans++;
    cout<<ans;
}
void solve4()
{
    int minn=0,minm=1.5e9,minn_2=0,minm_2=1.5e9,ans=0;
    for(int i=1;i<=n;i++)
    {
        if(x[i]+y[i]<minm)
        {
            minn=i;
            minm=x[i]+y[i];
        }
        if(x[i]<minm_2)
        {
            minn_2=i;
            minm_2=x[i];
        }
    }
    ans+=2*(m/minm);
    m-=(ans/2)*minm;
    if(m>=x[minn_2]) ans++;
    cout<<ans;
}
void solve5()
{
    for(int i=1;i<=n;i++) s_1[i].a=x[i],s_1[i].b=y[i];
    sort(s_1+1,s_1+n+1);
    long long ans=0,minm=1.5e18,minn=0;
    for(int i=1;i<=n;i++)
        if(x[i]+y[i]<minm)
        {
            minn=i;
            minm=x[i]+y[i];
        }
    for(int i=1;i*minm<=m;i++)
    {
        long long z=m,sum=2*i;
        z-=(sum/2)*minm;
        for(int j=1;j<=n;j++)
        if(z>=s_1[j].a)
        {
            z-=s_1[j].a;
            sum++;
        }
        ans=max(sum,ans);
    }
    cout<<ans;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int cnt=0,cnt2=0;
    for(int i=1;i<=n;i++)
    {
        scanf("%d %d",&x[i],&y[i]);
        if(x[i]<y[i]) cnt++;
        if(x[i]>y[i])cnt2++;
    }
    if(n==1) solve1();
    else if(n==2) solve2();
    else if(cnt==0&&cnt2==0) solve3();
    else if(cnt==0) solve4();
    else solve5();
    return 0;
}
