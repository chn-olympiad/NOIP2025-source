#include <bits/stdc++.h>
using namespace std;
using ll=long long;
constexpr int maxn=8e3+10;
vector<int> gra[maxn];
int siz[maxn];
void dfs1(int u)
{
    siz[u]=1;
    for(int v:gra[u])
    {
        dfs1(v);
        siz[u]+=siz[v];
    }
}
int dp[maxn];
void dfs2(int u)
{
    dp[u]=0;
    for(int v:gra[u])
    {
        dfs2(v);
        if(dp[v]>dp[u])
        {
            dp[u]=dp[v];
        }
    }
    dp[u]+=siz[u];
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t;
    cin>>t;
    while(t--)
    {
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;++i)
        {
            gra[i].clear();
        }
        for(int i=2;i<=n;++i)
        {
            int fa;
            cin>>fa;
            gra[fa].emplace_back(i);
        }
        dfs1(1);
        dfs2(1);
        cout<<dp[1]<<"\n";
    }
}