#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int maxn=1e5+10;
constexpr int mod=998244353;
constexpr int INF=LLONG_MAX/2;

int c,T;
int n,m;
int a[maxn];
vector<int> gra[maxn];
int siz[maxn];
int child[maxn];
int dp[maxn];
int maxsiz[maxn];
void getsiz(int u)
{
    maxsiz[u]=0;
    siz[u]=1;
    child[u]=0;
    for(int v:gra[u])
    {
        ++child[u];
        getsiz(v);
        siz[u]+=siz[v];
        maxsiz[u]=max(siz[v],maxsiz[u]);
    }
}
void dfs(int u)
{
    dp[u]=0;
    for(int v:gra[u])
    {
        dfs(v);
        dp[u]+=dp[v];
    }
    dp[u]+=maxsiz[u]+1;
    siz[u]-=maxsiz[u];
}

//void bf()
//{
//
//}


signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%lld",&T);
    while(T--)
    {
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;++i)
        {
            gra[i].clear();
        }
        for(int i=2;i<=n;++i)
        {
            int fa;
            scanf("%lld",&fa);
            gra[fa].push_back(i);
        }
        getsiz(1);
        if(m==1)
        {
            printf("%lld\n",n+1);
            continue;
        }
        else if(m==2)
        {
            int ans=0;
            int mxsiz=0;
            for(int v:gra[1])
            {
                ans+=siz[v]+(siz[v]!=1);
                mxsiz=max(siz[v],mxsiz);
            }
            ans+=mxsiz+1;
            printf("%lld\n",ans);
            continue;
        }
//        else if(n<=20)
//        {
//            bf();
//        }
        else
        {
            dfs(1);
            printf("%lld\n",dp[1]);
        }
    }
    return 0;
}
