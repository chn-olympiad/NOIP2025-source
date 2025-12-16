#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=9178;
int T,n,m,f[N],dep[N],siz[N],val[N],dp[N];
vector <int> son[N];
void dfs(int id)
{
    dep[id]=dep[f[id]]+1,siz[id]=1;
    for(int i=0;i<son[id].size();i++)
    {
        dfs(son[id][i]);
        siz[id]+=siz[son[id][i]];
    }
}
void solve(int id)
{
    for(int i=0;i<son[id].size();i++) solve(son[id][i]);
    int mx=0,adr=0;
    for(int i=0;i<son[id].size();i++)
    {
        int v=son[id][i];
        if(siz[v]>mx || val[v]>val[adr]) mx=max(mx,siz[v]),adr=v;
    }
    if(adr) val[id]=val[adr]+1,dp[id]=dp[adr]+val[id]+1;
    else val[id]=0,dp[id]=1;
    for(int i=0;i<son[id].size();i++)
    if(dp[son[id][i]]<dep[id]*siz[son[id][i]] && son[id][i]!=adr) val[id]+=siz[son[id][i]];
    for(int i=0;i<son[id].size();i++)
    if(son[id][i]!=adr)
    {
        if(dp[son[id][i]]>=dep[id]*siz[son[id][i]]) dp[id]+=dp[son[id][i]];
        else dp[id]+=siz[son[id][i]];
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++) dep[i]=siz[i]=dp[i]=0,son[i].clear();
        for(int i=2;i<=n;i++)
        {
            cin>>f[i];
            son[f[i]].push_back(i);
        }
        dfs(1);
        solve(1);
        cout<<dp[1]<<"\n";
    }
    return 0;
}

