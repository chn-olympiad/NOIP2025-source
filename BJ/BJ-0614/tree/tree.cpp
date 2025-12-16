#include <bits/stdc++.h>
using namespace std;
int t,n,m,fa[8001],a[8001],dp[8001];
vector<int> e[8002];
bool cmp(int a,int b)
{
    int as=e[a].size(),bs=e[b].size();
    if (as==bs)
        return fa[a]<fa[b];
    return as<bs;
}
void dfs(int u)
{
    if (e[u].empty())
        return;
    int maxx=0;
    for (int i=0;i<e[u].size();i++)
    {
        dfs(e[u][i]);
        maxx=max(maxx,dp[e[u][i]]);
    }
    dp[u]=maxx+1;
    return;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        for (int i=1;i<n;i++)
        {
            cin>>fa[i+1];
            e[fa[i+1]].push_back(i+1);
        }
        for (int i=1;i<=n;i++)
            a[i]=i;
        sort(a+1,a+n+1,cmp);
        int i=1,cnt=0;
        while (e[a[i+1]].empty())
        {
            if (fa[a[i]]==fa[a[i+1]])
            {
                dp[a[i+1]]=dp[a[i]]+1;
                cnt++;cnt+=dp[a[i]]+1;
            }
            i++;
        }
        dfs(1);
        int sum=0;
        for (int i=1;i<=n;i++)
            sum+=dp[i];
        cout<<sum+n-cnt<<endl;
    }
}