#include<bits/stdc++.h>
using namespace std;

int fa[8080],sz[8080],a[8080],ans,n;
vector<int> g[8080];
map<int,int> mp[8080];
void dfs1(int x)
{
    sz[x]=1;
    for (auto y:g[x])
    {
        dfs1(y);
        sz[x]+=sz[y];
    }
}
void dfs2(int x)
{
    for (auto y:g[x])
    {
        dfs2(y);
        for (int i=0;i<=n;i++) if(mp[y][i]) mp[x][i]=1;
    }
    mp[x][a[x]]=1;
}
void dfs(int step)
{
    //cout<<step<<" "<<n<<endl;
    if(step>n)
    {
        //for (int i=1;i<=n;i++) h[i].clear();
        for (int i=1;i<=n;i++) mp[i].clear();
        dfs2(1);
        int sum=0;
        for (int i=1;i<=n;i++)
        {
            int lll=0;
            for (int j=0;j<=n;j++)
            {
                if(!mp[i][j])
                {
                    lll=j;
                    break;
                }
            }
            sum+=lll;
        }
        ans=max(ans,sum);
        return;
    }
    for (int i=0;i<=n;i++)
    {
        a[step]=i;
        dfs(step+1);
    }
}
void solve()
{
    int m;
    cin >>n>>m;
    for (int i=2;i<=n;i++)
    {
        cin >>fa[i];
        g[fa[i]].push_back(i);
    }
    if(n<=13)
    {
        dfs(1);
        cout<<ans<<"\n";
        ans=0;
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin >>t;
    while(t--) solve();
    return 0;
}
/*
*/
