#include<bits/stdc++.h>
using namespace std;

const int N=8005;

int n,m;
int fa[N];
vector<int> e[N];
int sz[N],d[N],dp[N];
int ans=0;

void build(int u)
{
    sz[u]=1;
    for(auto v:e[u])
    {
        build(v);
        sz[u]+=sz[v];
        d[u]=max(d[u],d[v]+1);
    }
}

void dfs(int u)
{
    if(d[u]==0)return;
    else if(d[u]==1)
    {
        dp[u]=sz[u]-1;
        ans+=sz[u]+1;
        //printf("--%d %d\n",u,ans);
        return;
    }
    else
    {
        int maxn=0;
        for(auto v:e[u])
        {
            dfs(v);
            if(sz[v]==1)
            {
                ans++;
                //printf("-%d %d\n",v,ans);
            }
            maxn=max(maxn,dp[v]);
        }
        dp[u]=maxn+1;
        ans+=maxn+2;
        //printf("---%d %d\n",u,ans);
    }
}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    int T;
    scanf("%d",&T);
    while(T--)
    {
        scanf("%d%d",&n,&m);

        for(int i=1;i<=n;i++)e[i].clear();
        for(int i=1;i<=n;i++)sz[i]=0;
        for(int i=1;i<=n;i++)d[i]=0;
        for(int i=1;i<=n;i++)dp[i]=0;
        ans=0;

        for(int i=2;i<=n;i++)
        {
            scanf("%d",&fa[i]);
            e[fa[i]].push_back(i);
        }
        build(1);
        /*for(int i=1;i<=n;i++)
            printf("%d ",sz[i]);
        printf("\n");
        for(int i=1;i<=n;i++)
            printf("%d ",d[i]);
        printf("\n");*/
        dfs(1);
        printf("%d\n",ans);
    }

    return 0;
}
/*
3
13 4
1 1 1 2 5 5 2 8 8 4 11 12
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
