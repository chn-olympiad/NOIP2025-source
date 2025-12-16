#include<bits/stdc++.h>
using namespace std;
int t,n,m,a[8001],res,ans;
vector<int>g[8001];
set<int>s[8001];
void dfs(int u)
{
    s[u].insert(a[u]);
    for(int&v:g[u])
    {
        dfs(v);
        for(int i:s[v])s[u].insert(i);
        s[v].clear();
    }
    for(int i=0;i<=n+1;i++)
    {
        if(s[u].find(i)==s[u].end()||*(s[u].find(i))>i)
        {
            res+=i;
            break;
        }
    }
}
void solve(int st)
{
    if(st>n)
    {
        res=0;
        dfs(1);
        s[1].clear();
        ans=max(ans,res);
        return;
    }
    for(int i=0;i<=n;i++)
    {
        a[st]=i;
        solve(st+1);
    }
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--)
    {
        scanf("%d%d",&n,&m);
        ans=0;
        for(int i=1;i<=n;i++)g[i].clear();
        for(int i=2,p;i<=n;i++)
        {
            scanf("%d",&p);
            g[p].push_back(i);
        }
        solve(1);
        printf("%d\n",ans);
    }
    return 0;
}