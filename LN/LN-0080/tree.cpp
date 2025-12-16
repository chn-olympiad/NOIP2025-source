#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=8005;
vector<ll> g[N];
ll fa[N],dep[N];
ll a[N];
ll t,n,m;
ll state[15];
void dfs1(ll u)
{
    for (ll v:g[u])
    {
        if (v==fa[u]) continue;
        dep[v]=dep[u]+1;
        dfs1(v);
    }
}
void solve1()
{
    printf("%lld\n",g[1].size()+1);
}
void dfs2(ll u)
{
    for (ll v:g[u])
    {
        if (v==fa[u]) continue;
        dfs2(v);
        state[u]|=v;
    }
}
void solve2()
{
    ll ans=0;
    for (ll s=0;s<pow(n,n);s++)
    {
        ll d=s;
        ll tot=0;
        for (ll i=1;i<=n;i++) a[i]=d%n,d/=n;
        for (ll i=1;i<=n;i++) state[i]=(1<<a[i]);
        dfs2(1);
        for (ll i=1;i<=n;i++)
        {
            for (ll j=0;j<n;j++)
            {
                if (! ( (state[i]>>j) &1 ) )
                {
                    tot+=j;
                    break;
                }
            }
        }
        ans=max(ans,tot);
    }
    printf("%lld\n",ans);
}
void solve3()
{

}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%lld",&t);
    while (t--)
    {
        scanf("%lld%lld",&n,&m);
        for (ll i=1;i<=n;i++) g[i].clear();
        dep[1]=0;
        dfs1(1);
        for (ll i=1;i<n;i++) scanf("%lld",&fa[i]),g[fa[i]].push_back(i);
        if (m==1) solve1();
        else if (n<=7) solve2();
        else solve3();
    }
    return 0;
}