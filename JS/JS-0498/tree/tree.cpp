#include <iostream>
#include <vector>
using namespace std;

const int N=8010;
int t,n,m,a[N];
vector<int> g[N];
void dfs(int u)
{
    if(!g[u].size()) return;
    int lf=0;
    for(int i=0;i<g[u].size();i++)
    {
        dfs(g[u][i]);
        if(a[g[u][i]]==0) lf++;
        else
        {
            a[u]=max(a[u],a[g[u][i]]+1);
        }
    }
    if(!a[u])
    {
        a[u]=lf;
    }
    return;
}
int cacl(int u)
{
    cerr<<u<<" "<<a[u]<<endl;
    if(!g[u].size()) return 0;
    int lf=0,res=0,fl=0;
    for(int i=0;i<g[u].size();i++)
    {
        int tmp=cacl(g[u][i]);
        if(!tmp) fl=1;
        res+=tmp;
    }
    //cerr<<fl<<" "<<res<<endl;
    return a[u]+1+res+fl;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        for(int i=1;i<=n;i++)
        {
            g[i].clear();
            a[i]=0;
        }
        cin>>n>>m;
        if(m==2)
        {
            for(int i=2;i<=n;i++)
            {
                int u;
                cin>>u;
                g[u].push_back(i);
            }
            int mx=0;
            for(int i=0;i<g[1].size();i++)
            {
                mx=max(mx,int(g[g[1][i]].size()));
            }
            cout<<1+mx+1+n+1<<endl;
        }
        else
        {
            for(int i=2;i<=n;i++)
            {
                int u;
                cin>>u;
                g[u].push_back(i);
            }
            dfs(1);
            long long ans=0;
            cout<<cacl(1)<<endl;
            cerr<<endl;
        }

    }
    return 0;
}
