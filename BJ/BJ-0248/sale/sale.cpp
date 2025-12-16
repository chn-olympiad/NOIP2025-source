#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll p=998244353;
int c,t;
ll n,m;
ll ans;
struct Node
{
    ll a,b,nn;
    double w;
}d[5005],temp[5005];
ll ksm(ll x,ll y)
{
    ll res=1;
    while(y)
    {
        if(y&1)
        {
            res=res*x%p;
            y--;
        }
        x=x*x%p;
        y>>=1;
    }
    return res%p;
}
bool cmp(Node a,Node b)
{
    if(a.w==b.w)
        return a.nn<b.nn;
    return a.w>b.w;
}
int check()
{
    ll dp[5005];
    for(int i=1;i<=n;++i)
        dp[i]=0;
    ll ans1=0,ans2=0;
    ll t1=m,t2=0;
    for(int i=1;i<=n;++i)
    {
        t2+=temp[i].b;
        temp[i].nn=d[i].nn;
        temp[i].a=d[i].a;
        temp[i].b=d[i].b;
        temp[i].w=(temp[i].a*1.0)/temp[i].b;
        cout<<temp[i].b<<" ";
    }
    for(int i=1;i<=n;++i)
    {
        for(int j=m;j>=temp[i].b;--j)
            dp[j]=max(dp[j],dp[j-temp[i].b]+temp[i].a);
    }
    for(int i=1;i<=m;++i)
    {
        ans2=max(ans2,dp[i]);
    }
    sort(temp+1,temp+n+1,cmp);
    for(int i=1;i<=n;++i)
    {
        if(temp[i].b<=t1)
        {
            ans1+=temp[i].a;
            t1-=temp[i].b;
        }
    }
    cout<<ans1<<" "<<ans2<<endl;
    if(ans1==ans2)
        return 1;
    return 0;
}
void dfs(int num,int val)
{
    if(num>n)
    {
        return ;
    }
    d[num].b=val;
    if(num==n)
        ans+=check();
    for(int i=1;i<=2;++i)
        dfs(num+1,i);
    return ;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        ans=0;
        int op=1;
        cin>>n>>m;
        for(int i=1;i<=n;++i)
            d[i].nn=i;
        cin>>d[1].a;
        for(int i=2;i<=n;++i)
        {
            cin>>d[i].a;
            if(d[i].a!=d[i-1].a)
                op=0;
        }
        if(op==1)
        {
            cout<<ksm(2,n)<<endl;
        }
        else
        {
            dfs(1,1);
            dfs(1,2);
            cout<<ans<<endl;
        }
    }
    return 0;
}
