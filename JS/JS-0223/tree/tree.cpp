#include<bits/stdc++.h>
using namespace std;
int n;
int p[8005];
int m;
int f[8005];
vector <int> g[8005];
void dfs(int x)
{
    int cnt=0;
    for(int i=0;i<g[x].size();i++)
    {
        int son=g[x][i];
        if(g[son].size()==0)
        {
            
        }
    }
}
void solve()
{
    for(int i=1;i<=n;i++)
    {
        g[i].clear();
        f[i]=0;
    }
    cin>>n>>m;
    for(int i=2;i<=n;i++)
    {
        cin>>p[i];
        g[p[i]].push_back(i);
    }
    // dfs(1);
    cout<<m*2-1<<"\n";
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios :: sync_with_stdio(0);
    int t;
    cin>>t;        
    while(t--)
    {
        solve();
    }
    return 0;
}