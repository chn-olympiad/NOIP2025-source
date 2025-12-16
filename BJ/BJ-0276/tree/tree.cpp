#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll t,n,m,mmax,ans;
ll fa[10010],son[10010],dp[10010],sum[10010],de[10010];
vector<ll> tr[10010];
inline void init()
{
    mmax=0;
    ans=0;
    memset(son,0,sizeof(son));
    memset(sum,0,sizeof(sum));
    memset(dp,0,sizeof(dp));
    for(int i=1;i<=n;i++)
    {
        while(!tr[i].empty())
        {
            tr[i].pop_back();
        }
    }
}
void dpfs(ll u,ll dep)
{
    de[u]=dep;
    for(auto i:tr[u])
    {
        dpfs(i,dep+1);
    }
}
void dsfs(ll u)
{
    sum[u]=1;
    if(!son[u])
    {
        return;
    }
    for(auto i:tr[u])
    {
        dsfs(i);
    }
    for(auto i:tr[u])
    {
        sum[u]+=sum[i];
    }
    return;
}
void dfs(ll u)
{
    ll cnt=0;
    if(u==1)
    {
        for(auto i:tr[u])
        {
            dfs(i);
            cnt=max(cnt,sum[i]);
            dp[u]+=dp[i];
        }
        dp[u]+=cnt+1;
        return;
    }
    if(!son[u])
    {
        dp[u]=1;
        return;
    }
    dp[u]=sum[u];
    for(auto i:tr[u])
    {
        dfs(i);
    }
    for(auto i:tr[u])
    {
        cnt=max(cnt,dp[i]);
    }
    dp[u]+=cnt;
    return;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        init();
        cin>>n>>m;
        for(int i=2;i<=n;i++)
        {
            cin>>fa[i];
            son[fa[i]]++;
            tr[fa[i]].push_back(i);
        }
        if(m==1)
        {
            ans=n+1;
            cout<<ans<<endl;
        }
        else if(m==2)
        {
            for(int i=2;i<=n;i++)
            {
                mmax=max(mmax,son[i]);
            }
            for(auto i:tr[1])
            {
                ans+=son[i]+2;
                if(son[i]==0)
                {
                    ans--;
                }
            }
            ans+=mmax+2;
            cout<<ans<<endl;
        }
        else
        {
            dpfs(1,0);
            dsfs(1);
            dfs(1);
            cout<<dp[1]<<endl;
        }
    }
    return 0;
}
