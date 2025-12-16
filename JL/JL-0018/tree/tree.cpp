#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxm=101000;
struct edge
{
    int to,next;
}s[2*maxm];
int h[101000],numptr;
void addedge(int x,int y)
{
    s[numptr].to=y;
    s[numptr].next=h[x];
    h[x]=numptr++;
}
int ans=0,fa[101000],col[101000];
void dfs(int x)
{
    for(int i=h[x];i!=-1;i=s[i].next)
    {
        if(s[i].to==fa[x])continue;
        dfs(s[i].to);
        col[x]=max(col[x],col[s[i].to]+1);
    }
    if(col[x]==0)
    {
        col[x]=col[fa[x]];
        if(col[x]==0)ans+=1;
    }
    else ans+=col[x]+1;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    int n,m,i,j,k,l,sum=0;
    scanf("%d",&T);
    while(T--)
    {
        memset(h,-1,sizeof(h));
        memset(col,0,sizeof(col));
        for(i=0;i<=numptr;i++)s[i].to=s[i].next=0;
        numptr=0;
        ans=0;
        scanf("%d%d",&n,&m);
        for(i=2;i<=n;i++)
        {
            scanf("%d",&fa[i]);
            addedge(i,fa[i]);
            addedge(fa[i],i);
        }
        dfs(1);
        printf("%d\n",ans);
    }
}
