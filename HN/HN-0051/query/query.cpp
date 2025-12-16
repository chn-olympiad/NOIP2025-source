#include<bits/stdc++.h>
#define inf 1e16
#define ls (x<<1)
#define rs (x<<1|1)
#define ll long long
#define ull unsigned long long
#define mm 100010
using namespace std;
int read()
{
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0' || ch>'9')
    {
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0' && ch<='9')
    {
        x=(x<<3)+(x<<1)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
struct node
{
    ll val,tag;
}tree[mm<<2];
void build(int x,int l,int r)
{
    tree[x].val=tree[x].tag=-inf;
    if(l==r) return ;
    int mid=(l+r)>>1;
    build(ls,l,mid),build(rs,mid+1,r);
}
void pushup(int x){tree[x].val=max(tree[ls].val,tree[rs].val);}
void pushdown(int x)
{
    if(tree[x].tag)
    {
        ll p=tree[x].tag;
        tree[ls].val=max(tree[ls].val,p),tree[rs].val=max(tree[rs].val,p);
        tree[ls].tag=max(tree[ls].tag,p),tree[rs].tag=max(tree[rs].tag,p);
        tree[x].tag=0;
    }
}
void update(int x,int l,int r,int ql,int qr,ll w)
{
    if(ql<=l && r<=qr)
    {
        tree[x].val=max(tree[x].val,w);
        tree[x].tag=max(tree[x].tag,w);
        return ;
    }
    if(r<ql || l>qr) return ;
    pushdown(x);
    int mid=(l+r)>>1;
    update(ls,l,mid,ql,qr,w),update(rs,mid+1,r,ql,qr,w);
    pushup(x);
}
ll query(int x,int l,int r,int p)
{
    if(l==r) return tree[x].val;
    pushdown(x);
    int mid=(l+r)>>1;
    if(p<=mid) return query(ls,l,mid,p);
    else return query(rs,mid+1,r,p);
}
int n;
ll a[mm];
ll sum[mm];
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;i++) a[i]=read();
    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
    int Q=read();
    while(Q--)
    {
        int L=read(),R=read();
        build(1,1,n);
        for(int i=1;i<=n;i++)
        {
            for(int j=i+L-1;j<=min(n,i+R-1);j++)
            {
                int add=sum[j]-sum[i-1];
                if(L<=j-i+1 && j-i+1<=R) update(1,1,n,i,j,add);
            }
        }
        ull ans=0;
        for(int i=1;i<=n;i++)
        {
            ans=ans^((ull)i*query(1,1,n,i));
        }
        printf("%llu\n",ans);
    }
}