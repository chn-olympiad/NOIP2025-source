#include <bits/stdc++.h>
using namespace std;
int n,m;
vector<int>g[8010];
int dp[8010][2];//dp[i][1]代表自己独立，dp[i][0]代表为别人铺垫
int cnt[8010];
int pre[8010];//别人为自己铺垫到哪里了
void dfsd(int u)//求cnt
{
    cnt[u]+=1;
    if(g[u].size()==0)
    {
        return ;
    }
    for(int v:g[u])
    {
        dfsd(v);
        cnt[u]+=cnt[v];
    }
}
void dfs(int u,int fa)
{
    if(!g[u].size())//没儿子
    {
        dp[u][1]=cnt[u];
        if(!pre[fa]) dp[u][0]=1;
        else dp[u][0]=0;
        pre[fa]++;
        return ;
    }

}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--)
    {
        memset(son,0,sizeof(son));
        memset(dp,0,sizeof(dp));
        for(int i=0;i<=8009;i++) g[i].clear();

        cin>>n>>m;
        for(int i=1;i<=n-1;i++)
        {
            int fa;
            cin>>fa;
            g[fa].push_back(i);
        }
        dfsd(1);//求cnt
    }
    return 0;
}
