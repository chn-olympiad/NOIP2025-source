#include<bits/stdc++.h>
using namespace std;
const int MAXN=8000+10;
int t,n,m;
int p[MAXN],siz[MAXN],dep[MAXN],fa[MAXN],son[MAXN];
vector<int> g[MAXN];
void dfs1(int u,int f)
{
    fa[u]=f;
    dep[u]=dep[f]+1;
    siz[u]=1;
    int maxson=-1;
    for(auto v:g[u])
    {
        if(v==f) continue;
        dfs1(v,u);
        siz[u]+=siz[v];
        if(siz[v]>maxson)
        {
            maxson=siz[v];
            son[u]=v;
        }
    }
}
int main()
{
    ios::sync_with_stdio();
    cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=2;i<=n;i++)
        {
            int tmp; cin>>tmp;
            g[tmp].push_back(i);
            g[i].push_back(tmp);
        }
        if(m==1)
        {
            cout<<n+1<<'\n';
        }
        if(m==2)
        {
            dfs1(1,0);
            int ans=0;
            for(auto i:g[1])
            {
                if(siz[i]==1)
                {
                    ans+=1;
                }else
                {
                    ans+=siz[i]+1;
                }
                
            }
            ans+=siz[son[1]]+1;
            cout<<ans<<'\n';
        }
        for(int i=1;i<=n;i++)
        {
            siz[i]=0;
            son[i]=0;
            g[i].clear();
        }

    }

    return 0;
}