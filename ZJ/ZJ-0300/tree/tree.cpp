#include<bits/stdc++.h>
using namespace std;
struct edge
{
    int to,next;
}a[8001];
int cnt,head[8001],id[8001];
inline void addedge(const int u,const int v)
{
    a[++cnt].to=v;
    a[cnt].next=head[u];
    head[u]=cnt;
    return;
}
void dfs(const int u)
{
    if (head[u]==0)
    {
        id[u]=0;
        return;
    }
    for (int i=head[u];i!=0;i=a[i].next)
        dfs(a[i].to);
    id[u]=0;
    for (int i=head[u];i!=0;i=a[i].next)
        if (id[a[i].to]>id[u])
            id[u]=id[a[i].to];
    id[u]+=1;
    return;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf("%d",&T);
    while (T--)
    {
        memset(head,0,sizeof(head));
        cnt=0;
        int n,m;
        scanf("%d%d",&n,&m);
        for (int i=2;i<=n;++i)
        {
            int fa;
            scanf("%d",&fa);
            addedge(fa,i);
        }
        dfs(1);
        int ans=0;
        for (int i=1;i<=n;++i)
            ans+=id[i]+1;
        printf("%d\n",ans);
    }
    return 0;
}