#include<bits/stdc++.h>
using namespace std;
int a,b;
vector<int>v[8010];
long long sz[8010],dp[8010];
void dfs(int x)
{
    sz[x]=1;
    for(int i = 0;i<v[x].size();i++)
    {
        int s = v[x][i];
        dfs(s);
        sz[x]+=sz[s];
    }
}
void sou(int x)
{
    long long ma = 0;
    dp[x]=sz[x];
    for(int i = 0;i<v[x].size();i++)
    {
        int s = v[x][i];
        sou(s);
        ma=max(ma,dp[s]);
    }
    dp[x]+=ma;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--)
    {
        cin>>a>>b;
        for(int i = 1;i<=a;i++)
        {
            v[i].clear();
        }
        for(int i = 2;i<=a;i++)
        {
            int su;
            cin>>su;
            v[su].push_back(i);
        }
        dfs(1);
        sou(1);
        cout <<dp[1]<<endl;
    }
    return 0;
}
