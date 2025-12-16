# include <bits/stdc++.h>
using namespace std;
struct Node{int to;struct Node* nxt;};
struct Head{struct Node* nxt;};
int son[8005];
struct Head p[8005];
long long v[8005];
long long ans=0;
int leaf[8005];
void add(int u,int v)
{
    struct Node* tmp = (struct Node*) malloc (sizeof(struct Node));
    tmp->to = v;
    tmp->nxt = p[u].nxt;
    p[u].nxt = tmp;
    return ;
}
void dfs1(int u)
{
    if (p[u].nxt == NULL)
    {
        leaf[u]=1;
        return ;
    }
    long long maxv=0;
    int noleaf=0;
    for (struct Node* tmp=p[u].nxt;tmp!=NULL;tmp=tmp->nxt)
    {
        dfs1(tmp->to);
        maxv=max(maxv,v[tmp->to]);
        if (leaf[tmp->to]==0) noleaf=1;
    }

    long long ttmp=maxv+1;
    for (struct Node* tmp=p[u].nxt;tmp!=NULL;tmp=tmp->nxt)
    {
        if (v[tmp->to] != maxv)
        {
            v[tmp->to]=ttmp++;
        }
    }
    v[u]=ttmp;
    return ;
}
int dfs2(int u)
{
    int mex=0;
    if (v[u] == 0) mex=1;
    for (struct Node* tmp=p[u].nxt;tmp!=NULL;tmp=tmp->nxt)
    {
        mex=max(mex,dfs2(tmp->to));
    }
    if (mex == v[u])
    {
        mex++;
    }
    ans+=mex;
    return mex;
}
int main (void)
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf ("%d",&T);
    while(T--)
    {
        int n,m;
        scanf ("%d %d",&n,&m);
        for (int i=1;i<=n;i++)
        {
            v[i]=0;
            son[i]=0;
            leaf[i]=0;
            p[i].nxt = NULL;
        }
        for (int i=2;i<=n;i++)
        {
            int p;
            scanf ("%d",&p);
            add(p,i);
            son[p]++;
        }

        ans=0;
        dfs1(1);
        dfs2(1);
        printf ("%lld\n",ans);
    }



    return 0;
}
