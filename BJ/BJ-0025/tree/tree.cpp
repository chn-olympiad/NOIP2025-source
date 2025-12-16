#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
#include<set>
#include<random>
#include<ctime>
#include<cassert>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
typedef pair<ll,ll> pll;
const ll inf=2e18;
const ll mod=998244353;
inline ll read()
{
    ll x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
    return x*f;
}
ll n,m;
ll fa[5005];
vector<vector<ll> >tree(5005);
ll ok[5005];
ll sum[5005],mx[5005];
ll res;
void dfs(ll u)
{
    for(auto v:tree[u])dfs(v);
    sum[u]=1;
    for(auto v:tree[u])
    {
        sum[u]+=sum[v];
        mx[u]=max(mx[u],mx[v]);
    }
    if(!ok[u])res+=mx[u];
    else mx[u]+=sum[u],sum[u]=0,res+=mx[u];
}
void solve()
{
    n=read(),m=read()+1;
    for(int i=2;i<=n;i++)fa[i]=read(),tree[fa[i]].push_back(i);
    ll ans=0;
    for(int S=0;S<(1<<n);S++)
    {
        for(int i=1;i<=n;i++)ok[i]=sum[i]=mx[i]=0;
        for(int i=1;i<=n;i++)if(S&(1<<(i-1)))ok[i]=1;
        res=0;
        dfs(1);
        ans=max(ans,res);
    }
    cout<<ans<<'\n';
    for(int i=1;i<=n;i++)tree[i].clear();
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    // clock_t start=clock();
    ll c=0,t=read();
    while(t--)solve();
    // clock_t end=clock();
    // cerr<<(end-start)*1.00/CLOCKS_PER_SEC<<'\n';
    return c-c;
}