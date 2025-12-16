#include<bits/stdc++.h>
using namespace std;
const int inf=1e9;
inline void solve()
{
    int n,m;
    scanf("%d %d",&n,&m);
    vector<int>p(n+1);
    for(int i=2;i<=n;i++)
        scanf("%d",&p[i]);
    vector<vector<int>>e(n+1);
    for(int i=2;i<=n;i++)
        e[p[i]].push_back(i);
    vector<int>sz(n+1,1);
    for(int i=n;i>=2;i--)
        sz[p[i]]+=sz[i];
    int ans=0;
    vector<int>a(n+1);
    a[0]=n;
    auto dfs=[&](auto self,int dep)->void
    {
        if(dep==n+1)
        {
            int sum=0;
            vector<vector<int>>S(n+1);
            for(int i=n;i>=1;i--)
            {
                S[i].push_back(a[i]);
                for(auto v: e[i])
                    for(auto x: S[v])
                        S[i].push_back(x);
                vector<bool>vis(n+2);
                for(auto x: S[i])
                    vis[x]=true;
                int mex=0;
                while(vis[mex])
                    mex++;
                sum+=mex;
            }
            ans=max(ans,sum);
            return;
        }
        for(int i=0;i<=a[p[dep]];i++)
        {
            a[dep]=i;
            self(self,dep+1);
            a[dep]=0;
        }
    };dfs(dfs,1);
    printf("%d\n",ans);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    int t;
    scanf("%d",&t);
    while(t--)
        solve();

    return 0;
}