#include<iostream>
#include<vector>
using namespace std;
int T,n,m,d[100010],s[1000010],k[100010],z[100010],f[100010],dp[100010];
vector<int>e[100010];
void dfs1(int x)
{
    s[x]=1;
    int p=0;
    for(int i=0;i<e[x].size();i++)
    {
        d[e[x][i]]=d[x]+1;
        dfs1(e[x][i]);
        s[x]+=s[e[x][i]];
        p=max(p,z[e[x][i]]);
    }
    z[x]=p+s[x];
}
void dfs2(int x)
{
    int p=0,k=0;
    for(int i=0;i<e[x].size();i++)
    {
        dfs2(e[x][i]);
        p=max(p,z[e[x][i]]);
        k=max(k,s[e[x][i]]);
        dp[x]+=dp[e[x][i]];
    }
    k++;
    dp[x]+=k;
    dp[x]=max(dp[x]-(d[x])*(s[x]-k),z[x]);
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=0;i<10000;i++)
            e[i].clear(),dp[i]=s[i]=z[i]=d[i]=0;
        for(int i=2;i<=n;i++)
            cin>>f[i],e[f[i]].push_back(i);
        dfs1(1);
        dfs2(1);
        cout<<dp[1]<<endl;
    }
    return 0;
}
