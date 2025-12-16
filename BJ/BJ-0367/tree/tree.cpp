#include<bits/stdc++.h>
using namespace std;
int T;
int n,m,ans;
int fa[8005],dp[8005][8005],dep[8005],sz[8005];
int plan[8005];
//dp[i][j]:point i and its subtree max is j
vector<int> g[8005];
void build(int x)
{
    dep[x]=dep[fa[x]]+1;
    for(auto i:g[x])
    {
        if(i==fa[x]) continue;
        build(i);
    }
    return;
}

set<int> st[20];

int dfs(int x)
{
    int res=0;
    st[x].insert(plan[x]);
    for(auto i:g[x])
    {
        if(i==fa[x]) continue;
        res+=dfs(i);
        for(auto j:st[i]) st[x].insert(j);
    }
    for(int i=0;i<=n;i++)
    {
        if(st[x].find(i)==st[x].end())
        {
            res+=i;
            break;
        }
    }
    return res;
}

void search(int step)
{
    if(step==n+1)
    {
        for(int i=1;i<=n;i++) st[i].clear();
        //cout<<"*\n";
        ans=max(ans,dfs(1));
        return;
    }
    for(int i=0;i<=n-1;i++) plan[step]=i,search(step+1);
    return;
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=2;i<=n;i++)
        {
            cin>>fa[i];
            g[fa[i]].push_back(i);
            g[i].push_back(fa[i]);
        }
        dep[0]=-1;
        build(1);
        search(1);
        cout<<ans<<'\n';
        for(int i=1;i<=n;i++) g[i].clear();
        ans=0;
    }
    return 0;
}
