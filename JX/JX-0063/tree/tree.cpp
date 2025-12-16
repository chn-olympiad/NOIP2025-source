#include<bits/stdc++.h>
using namespace std;
int fa[1000010];
vector<int> son[1000010];
int a[1000010];
int Da=0;
int d[1000010],mxd[1000010],siz[1000010];
void init(int u)
{
    siz[u]=1;
    mxd[u]=d[u];
    for(auto nxt:son[u])
    {
        d[nxt]=d[u]+1;
        init(nxt);
        mxd[u]=max(mxd[u],mxd[nxt]);
        siz[u]+=siz[nxt];
    }
    return ;
}
void dfs(int u,int need,int d1,int d2)
{
    if(need==0) d1=d[u];
    if(son[u].empty())
    {
        // cout<<u<<" "<<need<<" "<<d1<<" "<<d2<<"\n";
        if(d[u]-d1>d1-d2+1) a[u]=0,Da+=d[u]-d1;
        else a[u]=need,Da+=d1-d2+1;
        return ;
    }
    int nd=need,da=d1,db=d2,add=0;
    for(auto nxt:son[u])
    {
        dfs(nxt,nd,da,db);
        if(add>a[nxt]) continue;
        if(a[nxt]>=nd) nd=a[nxt]+1;
        else nd=a[nxt]+1,db=da+1,da=d[u];
        add=max(add,a[nxt]);
    }
    a[u]=nd; Da+=da-db+1;
    // cout<<u<<" "<<nd<<" "<<da<<" "<<db<<"\n";
    return ;
}
bool cmp(int x,int y)
{
    if(mxd[x]==mxd[y]) return siz[x]>siz[y];
    return mxd[x]>mxd[y];
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int i,j;
    int T;
    cin>>T;
    while(T--)
    {
        int n,m;
        cin>>n>>m;
        for(i=2;i<=n;i++)
        {
            int x;
            cin>>x;
            fa[i]=x;
            son[x].push_back(i);
            // cout<<i<<" "<<x<<"\n";
        }
        d[1]=1;
        init(1);
        for(i=1;i<=n;i++) sort(son[i].begin(),son[i].end(),cmp);
        // for(i=1;i<=n;i++)
        // {
        //     cout<<i<<"|\n";
        //     for(auto nxt:son[i]) cout<<nxt<<" "; cout<<"\n";
        // }
        // for(i=1;i<=n;i++) cout<<a[i]<<" "; cout<<"\n";
        for(i=1;i<=n;i++) sort(son[i].begin(),son[i].end(),cmp);
        dfs(1,0,0,1);
        cout<<Da<<"\n";
        Da=0;
        for(i=1;i<=n;i++) son[i].clear(),d[i]=mxd[i]=0;
    }
    return 0;
}