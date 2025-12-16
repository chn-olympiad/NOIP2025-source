#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
ll M;
struct node{
    ll x,y,s;
};
node candy[100005];
bool operator < (const node &x,const node &y)
{
    if(x.x==y.x)
    {
        return x.y<y.y;
    }
    return x.x<y.x;
}
bool chk(ll m)
{
    ll mins=candy[1].s;int mini=1;
    int K=1;ll ans=0;m--;
    ans+=candy[1].x;
    for(int i=2;i<=n;i++)
    {
        if(m<=0)
        {
            break;
        }
        if(candy[i].x>=candy[1].y)
        {
            K=i-1;
            break;
        }
        K=i;
        if(candy[i].s<mins)
        {
            mins=candy[i].s;
            mini=i;
        }
        ans+=candy[i].x;
        m--;
    }
    if(m==0)
    {
        return (ans<=M);
    }
    ll miny=1e18;int minyi=1;
    for(int i=1;i<=K;i++)
    {
        if(miny>candy[i].y)
        {
            miny=candy[i].y;
            minyi=i;
        }
    }
    if(m&1)
    {
        ans+=((m-1)/2)*mins;
        ans+=miny;
        return (ans<=M);
    }
    else
    {
        ans+=m/2*mins;
        return (ans<=M);
    }
}
ll f[21][(1<<10)];
bool check(ll m)
{
    for(int i=0;i<=m;i++)
    {
        for(int j=0;j<=(1<<(n))-1;j++)
        {
            f[i][j]=1e18;
        }
    }
    f[0][0]=0;
    for(int k=0;k<m;k++)
    {
        for(int i=0;i<=(1<<n)-1;i++)
        {
            for(int j=1;j<=n;j++)
            {
                ll cur;
                if((i>>(j-1))&1)
                {
                    cur=candy[j].y;
                }
                else
                {
                    cur=candy[j].x;
                }
                f[k+1][i^(1<<(j-1))]=min(f[k+1][i^(1<<(j-1))],f[k][i]+cur);
            }
        }
    }
    ll minn=1e18;
    for(int i=0;i<=(1<<n)-1;i++)
    {
        minn=min(minn,f[m][i]);
    }
    return minn<=M;
}
bool A()
{
    for(int i=1;i<=n;i++)
    {
        if(candy[i].x!=candy[i].y)
        {
            return 0;
        }
    }
    return 1;
}
bool B()
{
    for(int i=1;i<=n;i++)
    {
        if(candy[i].x<candy[i].y)
        {
            return 0;
        }
    }
    return 1;
}
ll MINS=1e18;
bool chkb(ll m)
{
    ll ans=0;
    ans+=m/2*MINS;
    ans+=(m&1)*candy[1].x;
    return ans<=M;
}

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios :: sync_with_stdio(0);
    cin>>n>>M;
    ll minn=1e18;
    for(int i=1;i<=n;i++)
    {
        cin>>candy[i].x>>candy[i].y;
        candy[i].s=candy[i].x+candy[i].y;
        MINS=min(MINS,candy[i].s);
        minn=min(minn,min(candy[i].x,candy[i].y));
    }
    sort(candy+1,candy+n+1);
    ll l=0;ll r=M/minn;
    if(A())
    {
        ll ans;
        ans=M/candy[1].x;
        cout<<ans<<"\n";
        return 0;
    }
    if(B())
    {
        while(l<r)
        {
            ll mid=(l+r+1)>>1;
            if(chkb(mid))
            {
                l=mid;
            }
            else
            {
                r=mid-1;
            }
        }
        cout<<l<<"\n";
        return 0;
    }
    if(n<=10)
    {
        while(l<r)
        {
            int mid=(l+r+1)>>1;
            if(check(mid))
            {
                l=mid;
            }
            else
            {
                r=mid-1;
            }
        }
        cout<<l<<"\n";
        return 0;
    }
    while(l<r)
    {
        ll mid=(l+r+1)>>1;
        if(chk(mid))
        {
            l=mid;
        }
        else
        {
            r=mid-1;
        }
    }
    cout<<l<<"\n";
    return 0;
}