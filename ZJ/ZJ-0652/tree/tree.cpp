#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int maxn=8e3+10;
int t;
int n,m;
int p[maxn];
int dep[maxn];
int siz[maxn];
int son[maxn];
int fa[maxn];
int vis[maxn];
vector<int> gra[maxn];
void dfs(int u,int p)
{
    dep[u]=dep[p]+1;
    fa[u]=fa[p];
    for(auto v:gra[u])
    {
       // printf("!");
        if(v==p)
        {
            continue;
        }
        dfs(v,u);
        if(son[v])
        {
            son[u]+=son[v];
        }
        ++son[u];
    }
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%lld",&t);
    while(t--)
    {
        for(int i=1;i<=n;++i)
        {
            gra[i].clear();
            siz[i]=0;
            dep[i]=0;
            son[i]=0;
            fa[i]=0;
        }
        scanf("%lld%lld",&n,&m);
        for(int i=2;i<=n;++i)
        {
            scanf("%lld",p+i);
            gra[p[i]].push_back(i);
        }
        dep[0]=-1;
        dfs(1,0);
        int ans=0;
        for(int i=1;i<=n;++i)
        {
            //printf("%lld:%lld\n",i,son[i]);
            if(!son[i]&&!vis[fa[i]])
            {
                vis[fa[i]]=1;
                ++ans;
            }
            if(son[i])
            {
                ans+=(son[i]+1);
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}
