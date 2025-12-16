#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define rep(i,s,t) for(ll i = s;i <= t;++i)
#define per(i,t,s) for(ll i = t;i >= s;--i)
const ll N = 1e4 + 5;
ll n;
ll m;
ll q;
ll ans;
ll w[N] = {};
ll fa[N] = {};
ll mex[N] = {};
vector <ll> g[N];
inline void openfile(string s)
{
    freopen((s + ".in").c_str(),"r",stdin);
    freopen((s + ".out").c_str(),"w",stdout);
}
inline void dfs2(ll u,ll f,set <ll> &a)
{
    rep(i,0,(ll)(g[u].size()) - 1)
    {
        ll v = g[u][i];
        if(v == f)
            continue;
        dfs2(v,u,a);
    }
    a.insert(w[u]);
    rep(i,0,n)
    {
        if(a.find(i) == a.end())
        {
            mex[u] = i;
            break;
        }
    }
}
inline void dfs1(ll x)
{
    if(x == n + 1)
    {
        ll tmp = 0;
        set <ll> a;
        dfs2(1,0,a);
        rep(i,1,n)
            tmp += mex[i];
        ans = max(ans,tmp);
        return;
    }
    rep(i,0,n)
    {
        w[x] = i;
        dfs1(x + 1);
    }
}
int main()
{
    openfile("tree");
    scanf("%lld",&q);
    rep(t,1,q)
    {
        ans = 0;
        scanf("%lld %lld",&n,&m);
        rep(i,1,n)
            g[i].clear();
        rep(i,2,n)
        {
            scanf("%lld",&fa[i]);
            g[i].push_back(fa[i]);
            g[fa[i]].push_back(i);
        }
        dfs1(1);
        printf("%lld\n",ans);
    }
    return 0;
}
