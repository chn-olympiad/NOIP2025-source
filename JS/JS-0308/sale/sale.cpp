#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5010,mod=998244353;
ll c,t,n,m;
ll ans;
struct candy
{
    ll w,v,id;
    double x;
}a[N],b[N];
ll qmi(int a,int  b)
{
    ll ans=1;
    while(b)
    {
        if(b%2)
            ans=1ll*ans*a%mod;
        a=1ll*a*a%mod;
        b/=2;
    }
    return ans%mod;
}
bool cmp(candy p,candy q)
{
    if(p.x==q.x)
    {
        if(p.w==q.w)
            return p.id<q.id;
        return p.w>q.w;
    }
    return p.x>q.x;
}
ll ans2=0;
void dfs1(ll x,ll y,ll sum)
{
    if(x==n+1)
    {
        ans2=max(sum,ans2);
        return;
    }
    if(y>=a[x].v)
        dfs1(x+1,y-a[x].v,sum+a[x].w);
    dfs1(x+1,y,sum);
}
void dfs(ll x)
{
    if(x==n+1)
    {
        for(int i=1;i<=n;i++)
        {
            b[i].w=a[i].w;
            b[i].v=a[i].v;
            b[i].x=a[i].x;
            b[i].id=a[i].id;
        }
        ll ans1=0,mt=m;
        ans2=0;
        sort(b+1,b+1+n,cmp);
        for(int i=1;i<=n;i++)
            if(mt>=b[i].v)
                ans1+=b[i].w,mt-=b[i].v;
        dfs1(1,m,0);
        if(ans1==ans2)
            ans++;
        return;
    }
    a[x].v=1;
    a[x].x=a[x].w/a[x].v;
    dfs(x+1);
    a[x].v=2;
    a[x].x=a[x].w/a[x].v;
    dfs(x+1);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        ans=0;
        bool flag=true;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i].w;
            a[i].id=i;
            if(a[i].w!=a[i-1].w&&i!=1)
                flag=false;
        }
        if(flag)
        {
            cout<<qmi(2,n)<<endl;
            continue;
        }
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}
