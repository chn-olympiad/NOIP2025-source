#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int maxn = 8e3+10;
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
void read(int &);

vector<int> gra[maxn];
int fa[maxn];
int dep[maxn],siz[maxn],son[maxn];
int n,m;
int ans[maxn];
int tal[maxn];

void dfs1(int u)
{
    siz[u]=1;
    son[u]=0;
    tal[u]=0;
    dep[u]=dep[fa[u]]+1;
    for(const int & v : gra[u])
    {
        dfs1(v);
        siz[u]+=siz[v];
        if(siz[son[u]]<siz[v])
        {
            son[u]=v;
        }
    }
}

void dfs2(int u,int t)
{
    if(son[u])
    {
        dfs2(son[u],t);
    }
    else
    {
        ans[u]=1;
        tal[u]=1;
        return;
    }
    if(ans[son[u]]==1)
    {
        ans[u]=siz[u];
        tal[u]=tal[son[u]]+ans[u];
//        for(const int &v : gra[u])
//        {
//            if(v==son[u])
//            {
//                continue;
//            }
//            ans[v]=0;
//        }
        return;
    }
    ans[u]=ans[son[u]]+1;
    for(const int &v : gra[u])
    {
        if(v==son[u])
        {
            continue;
        }
        dfs2(v,v);
        if(tal[v]<(dep[u]+1-dep[t])*siz[v])
        {
            ans[u]+=siz[v];
            ans[v]=0;
        }
        else
        {
            tal[son[u]]+=tal[v];
        }
    }
    tal[u]=tal[son[u]]+ans[u];
    // cerr<<u<<" "<<tal[u]<<" "<<ans[u]<<'\n';
}

void solve()
{
    read(n);
    for(int i=1;i<=n;++i)
    {
        gra[i].clear();
    }
    read(m);
    for(int i=2,u ;i<=n;++i)
    {
        read(u);
        fa[i]=u;
        gra[u].emplace_back(i);
    }
    dfs1(1);
    dfs2(1,1);
    printf("%lld\n",tal[1]);
    // vcerr<<'\n';
}

signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    int t;
    read(t);
    while(t--)
    {
        solve();
    }

    return 0;
}








void read(int &x)
{
    x=0;
    int f=1;
    signed c=getchar_unlocked();
    while(!isdigit(c))
    {
        if(c=='-')
        {
            f=-1;
        }
        c=getchar_unlocked();
    }
    while(isdigit(c))
    {
        x=(x<<1)+(x<<3)+(c^48);
        c=getchar_unlocked();
    }
    x*=f;
}
