#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int mod=998244353,maxn=8e3+10;
using db=double;
int p[maxn];
vector<int>gra[maxn];
int dep[maxn],dp[maxn],siz[maxn];
int n,m;
int quan[maxn];
void dfs(int x)
{
    dep[x]=dep[p[x]]+1;
    dp[x]=gra[x].size()+1;
    siz[x]=1;
    for(int v:gra[x])
    {
        dfs(v);
        siz[x]+=siz[v];
    }

}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int t;
    cin>>t;
    dep[0]=-1;
    while(t--)
    {
        for(int i=1;i<=n;++i)
        {
            gra[i].clear();
        }
        cin>>n>>m;
        for(int i=2;i<=n;++i)
        {
            cin>>p[i];
            gra[p[i]].emplace_back(i);
        }
        
        dfs(1);
        int ans=0;
        for(int i=1;i<=n;++i)
        {
            ans+=dp[i];
        }
        cout<<ans<<"\n";
    }

    return 0;
}
