#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int t,n,m;
vector<int>g[110];
bitset<110>b[110],c[110];

ll ans,anss;

void dfs2(int u)
{
    for(int v:g[u])
    {
        dfs2(v);
        b[u]|=b[v];
    }
    for(int i=0;i<=n;i++)
    {
        if(!b[u][i])
        {
            ans+=i;
            break;
        }
    }
}

void dfs1(int x)
{
    if(x==n+1)
    {
        for(int i=1;i<=n;i++)b[i]=c[i];
        ans=0;
        dfs2(1);
        anss=max(anss,ans);
        return;
    }
    for(int i=0;i<=n;i++)
    {
        c[x][i]=1;
        dfs1(x+1);
        c[x][i]=0;
    }
}


int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >> t;
    while(t--)
    {
        cin >> n >> m;
        for(int i=1;i<=n;i++)g[i].clear();
        anss=0;
        for(int i=2;i<=n;i++)
        {
            int p;
            cin >> p;
            g[p].push_back(i);
        }
        dfs1(1);
        cout << anss << '\n';
    }
    return 0;
}