#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8e3+5;

int t,n,m,fa[N],a[N];
ll siz[N],dp[N][2];
vector<int> g[N];
void dfs(int u)
{
    ll maxi=0;
    siz[u]=1;
    for(int i:g[u])
    {
        dfs(i);
        siz[u]+=siz[i];
        maxi=max(maxi,siz[i]);
        dp[u][0]+=dp[i][1];
        dp[u][1]=max(dp[u][1],dp[i][1]);
    }
    dp[u][0]+=maxi+1;
    dp[u][1]+=siz[u];
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=2;i<=n;i++)
            cin>>fa[i],g[fa[i]].push_back(i);
        dfs(1);
        cout<<max(dp[1][0],dp[1][1])<<endl;
        for(int i=1;i<=n;i++)
            g[i].clear(),dp[i][0]=dp[i][1]=siz[i]=0;
    }
    return 0;
}