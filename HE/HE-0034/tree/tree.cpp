#include<bits/stdc++.h>
#define tab putchar(' ')
#define enter putchar('\n')
// #define int long long 
using namespace std;
int read()
{
    int f=0,x=0,ch=getchar_unlocked();
    for(;ch>'9'||ch<'0';f=ch=='-',ch=getchar_unlocked());
    for(;ch>='0'&&ch<='9';ch=getchar_unlocked()) x=(x<<3)+(x<<1)+(ch^48);
    return f ? -x : x;
}
void write(int x)
{
    if(x<0) x=-x,putchar_unlocked('-');
    if(x>9) write(x/10);
    putchar_unlocked(x%10+'0');
    return ;
}
int T;
int n,m;
vector<int>e[8005];
int val[8005],fa[8005],siz[8005],w[8005];
int rt[8005],tree[8005<<5],cnt;
int lc[8005<<5],rc[8005<<5],ans;
void update(int &id,int l,int r,int pos)
{
    if(!id) id=++cnt;
    if(l==r) return void(tree[id]=1);
    int mid=(l+r)>>1;
    if(pos<=mid) update(lc[id],l,mid,pos);
    else update(rc[id],mid+1,r,pos);
    tree[id]=tree[lc[id]]+tree[rc[id]];
    return;
}
int query(int id,int l,int r)
{
    if(!id||l==r) return l;
    int mid=(l+r)>>1;
    if(tree[lc[id]]<mid-l+1) return query(lc[id],l,mid);
    return query(rc[id],mid+1,r);
}
int Merge(int x,int y,int l,int r)
{
    if(!x||!y) return x|y;
    if(l==r)
    {
        tree[x]|=tree[y];
        return x;
    }
    int mid=(l+r)>>1;
    lc[x]=Merge(lc[x],lc[y],l,mid);
    rc[x]=Merge(rc[x],rc[y],mid+1,r);
    tree[x]=tree[lc[x]]+tree[rc[x]];
    return x;
}
void dfs1(int x)
{
    siz[x]=1;
    for(int y:e[x])
    {
        dfs1(y);
        siz[x]+=siz[y];
    }
    return;
}
void dfs2(int x)
{
    if(e[x].size()==0)
    {
        int tmp=query(rt[fa[x]],0,n);
        update(rt[fa[x]],0,n,tmp);
        val[x]=(tmp==0);
    }
    else
    {
        for(int y:e[x])
        {
            dfs2(y);
            rt[x]=Merge(rt[x],rt[y],0,n);
        }
        update(rt[x],0,n,query(rt[x],0,n));
        val[x]=query(rt[x],0,n);
    }
    ans+=val[x];
    return;
}
void work()
{
    n=read(),m=read();
    cnt=ans=0;
    memset(lc,0,sizeof(lc));
    memset(rc,0,sizeof(rc));
    memset(tree,0,sizeof(tree));
    for(int i=1;i<=n;i++) e[i].clear(),rt[i]=val[i]=0;
    for(int i=2;i<=n;i++)
    {
        int x=read();
        e[x].push_back(i);
        fa[i]=x;
    }
    dfs1(1); 
    for(int i=1;i<=n;i++)
        if(e[i].size())
        sort(e[i].begin(),e[i].end(),[](int a,int b){return siz[a]>siz[b];});
    dfs2(1);
    write(ans),enter;
    return ;
}
signed main()
{
    // freopen("1.in","r",stdin);
    // freopen("1.out","w",stdout);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    T=read();
    while(T--) work();
    return 0;
}
//!noip@Nov29,2025:dream
