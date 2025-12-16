#include <bits/stdc++.h>
#define LL long long
using namespace std;
const int MOD=998244353,MAXN=8005;
int T,N,M;
int pa[MAXN];
int a[MAXN],s[MAXN];
vector<int>gra[MAXN];
int ans=0;
bool vis[MAXN];
void dfs2(int u,int anc)
{
    vis[a[u]]=1;
    for(int i=0;i<gra[u].size();i++)
    {
        int v=gra[u][i];
        dfs2(v,anc);
    }
    return;
}
void dfs1(int x)
{
    if(x==N)
    {
    //    for(int i=1;i<=N;i++) printf("[%d]",a[i]);
     //   puts("");
        for(int i=1;i<=N;i++)
        {
            for(int j=0;j<=N;j++) vis[j]=0;
            dfs2(i,i);
            for(int j=0;j<=N;j++)
            {
                if(vis[j]==0)
                {
                    s[i]=j; break;
                }
            }
        }
        int sum=0;
        for(int i=1;i<=N;i++) sum+=s[i];
        ans=max(ans,sum);
        return;
    }
    for(int i=0;i<=N;i++)
    {
        a[x+1]=i;
        dfs1(x+1);
    }
    return;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--)
    {
        scanf("%d %d",&N,&M);
        for(int i=1;i<=N;i++) gra[i].clear();
        for(int i=2;i<=N;i++) scanf("%d",&pa[i]);
        for(int i=2;i<=N;i++) gra[pa[i]].push_back(i);
        if(N<=7)
        {
            dfs1(0);
            printf("%d\n",ans);
            continue;
        }
        if(M==2)
        {
            printf("%d\n",N+1);
        }
    }
    return 0;
}