#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
int n,m,ans;
int fa[N],val[N],dep[N],a[N];
int nxt[N];
bool flag[N],d[N];
vector<int> e[N],g[N];

inline bool cmp(int x,int y)
{
    if(dep[x]==dep[y])
    {
        if(d[x]|d[y])
            return d[x]>d[y];
        return x>y;
    }
    return dep[x]>dep[y];
}

inline bool check(int x)
{
    while(x)
    {
        if(!flag[x])
            return 0;
        x=nxt[x];
    }
    return 1;
}

inline void dfs(int x)
{
    int son=x;
    if(!e[x].size())
        d[x]=1;
    for(auto y:e[x])
    {
        dfs(y);
        // if(son!=x)
        nxt[son]=y;
        g[son].emplace_back(y),son=y;
    }
}

inline void dfs2(int x)
{
    val[x]=0;
    for(auto y:g[x])
    {
        dfs2(y);
        val[x]=max(val[x],val[y]+1);
    }
}

inline void solve()
{
    ans=0;
    cin>>n>>m;
    a[1]=1;
    for(int i=2;i<=n;++i)
    {
        cin>>fa[i];
        a[i]=i;
        e[fa[i]].emplace_back(i);
        dep[i]=dep[fa[i]]+1;
    }
    dfs(1);
    sort(a+1,a+1+n,cmp);
    // for(int i=1;i<=n;++i)
    // {
    //     cout<<"x="<<i<<"\n";
    //     for(auto y:e[i])
    //         cout<<y<<' ';
    //     cout<<"\n";
    // }
    dfs2(1);
    // for(int i=1;i<=n;++i)
    //     cout<<"i="<<i<<" a="<<a[i]<<" nxt="<<nxt[a[i]] <<"\n";
    // for(int i=1;i<=n;++i)
    // {
    //     cout<<"x="<<i<<"\n";
    //     for(auto y:g[i])
    //         cout<<y<<' ';
    //     cout<<"\n";
    // }

    // for(int i=1;i<=n;++i)
    //     cout<<"i="<<i<<" nxt="<<nxt[i]<<"\n";

    for(int i=1;i<=n;++i)
    {
        // cout<<"i="<<a[i]<<" val="<<val[a[i]]<<"\n";
        flag[a[i]]=1;
        // ans+=val[i]; 
        if(check(a[i]))
            ans+=val[a[i]]+1;
        // cout<<"i="<<i<<" val="<<val[i]<<"\n";
    }
    
    cout<<ans<<"\n";

    for(int i=1;i<=n;++i)
        e[i].clear(),g[i].clear(),nxt[i]=0,flag[i]=0,d[i]=0;
}

signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin>>t;
    while(t--)
        solve();
    return 0;
}