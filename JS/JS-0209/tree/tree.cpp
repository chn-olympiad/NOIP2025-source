#include<bits/stdc++.h>
#define N 405
#define ll long long
#define chkmax(X,Y) X=max(X,Y)
#define mod 
using namespace std;

vector<int>g[N],leaf;
set<int>st[N];
int n,fa[N],sz[N],a[N];
ll f[N][N][N],nf[N][N],ans,s;

void dfs(int x)
{
    st[x].clear();
    if(g[x].empty())
    {
        st[x].insert(a[x]);
        s+=!a[x];
        return;
    }
    int w=0;
    for(auto y:g[x])
    {
        dfs(y);
        for(auto i:st[y]) st[x].insert(i);
    }
    while(st[x].count(w)) w++;
    s+=w+1;
    st[x].insert(w);
}

void bf(int dep)
{
    if(dep==leaf.size())
    {
        s=0;
        dfs(1);
        ans=max(ans,s);
        return;
    }
    for(int i=!dep||fa[leaf[dep]]!=fa[leaf[dep-1]]?0:a[leaf[dep-1]]+1;i<=leaf.size();i++)
    {
        a[leaf[dep]]=i;
        bf(dep+1);
    }
}

void sol()
{
    int m;
    cin>>n>>m;
    for(int i=1;i<=n;i++) g[i].clear();
    for(int i=2;i<=n;i++)
    {
        cin>>fa[i];
        g[fa[i]].push_back(i);
    }
    leaf.clear();
    for(int i=1;i<=n;i++)
    {
        if(g[i].size()) continue;
        leaf.push_back(i);
    }
    ans=0;
    bf(0);
    cout<<ans<<'\n';
}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin>>t;
    while(t--) sol();
    return 0;
}
// Code by Jorisy. GL & HF.