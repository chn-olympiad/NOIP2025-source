#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,n,m,a[8005],b[1005],ans=0;
bool vis[100];
vector<int> tree[8005];
void dfs2(int x)
{
    for(auto v:tree[x])
    {
        vis[b[v]]=true;
        dfs2(v);
    }
}
int jisuan()
{
    int ret=0;
    for(int i=1;i<=n;i++)
    {
        memset(vis,0,sizeof vis);
        vis[b[i]]=true;
        dfs2(i);
        int j=0;
        for(;vis[j];j++);
        ret+=j;
    }
    return ret;
}
void dffs(int x)
{
    if(x==n+1)
    {
        for(int i=0;i<=n;i++)
            vis[i]=0;
        ans=max(ans,jisuan());
        return;
    }
    for(int i=0;i<=n;i++)
    {
        b[x]=i;
        dffs(x+1);
    }
}
signed main()
{
    ios::sync_with_stdio(false);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            tree[i].clear();
        for(int i=2;i<=n;i++)
        {
            cin>>a[i];
            tree[a[i]].push_back(i);
        }
        dffs(1);
        cout<<ans<<endl;
    }
    return 0;
}
