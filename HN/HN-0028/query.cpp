#include<bits/stdc++.h>
#define int long long 
const int inf=1e18;
#define ull unsigned long long
using namespace std;
int n,q,tp;
int minn[50005][25];
int a[50005],sum[50005],st[50005],L[50005];
int ck(int x,int y)
{
    if(sum[x]<sum[y]||(sum[x]==sum[y]&&x<y)) return x;
    return y;
}
namespace SGT
{
    struct node
    {
        int lz,len,sum,minn,maxx;
    }t[50005*4];
    void doit(int x,int k)
    {
        t[x].lz=k;
        t[x].maxx=t[x].minn=k;
    }
    void pushdown(int x)
    {
        if(t[x].lz)
        {
            doit(x*2,t[x].lz);
            doit(x*2+1,t[x].lz);
            t[x].lz=0;
        }
    }
    void pushup(int x)
    {
        t[x].maxx=max(t[x*2].maxx,t[x*2+1].maxx);
        t[x].minn=min(t[x*2].minn,t[x*2+1].minn);
    }
    void build(int x,int l,int r)
    {
        t[x].len=r-l+1;
        t[x].lz=t[x].sum=t[x].minn=-inf;
        if(l==r) return ;
        int mid=(l+r)/2;
        build(x*2,l,mid);
        build(x*2+1,mid+1,r);
    }
    void update(int x,int l,int r,int k,int L=1,int R=n)
    {
        if(l>r) return ;
        if(L>=l&&R<=r)
        {
            if(t[x].maxx<=k)
            {
                doit(x,k);
                return ;
            }
            if(t[x].minn>=k) return ;
            if(L==R){doit(x,k);return ;}
        }
        pushdown(x);int mid=(L+R)/2;
        if(l<=mid) update(x*2,l,r,k,L,mid);
        if(r>mid) update(x*2+1,l,r,k,mid+1,R);
        pushup(x);
    }
    int query(int x,int k,int l=1,int r=n)
    {
        if(l==r) return t[x].maxx;
        pushdown(x);int mid=(l+r)/2;
        if(k<=mid) return query(x*2,k,l,mid);
        else return query(x*2+1,k,mid+1,r);
    }
}
int get(int l,int r)
{
    int len=__lg(r-l+1);
    return ck(minn[l][len],minn[r-(1<<len)+1][len]);
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
    for(int i=0;i<=n;i++) minn[i][0]=i;
    cin>>q;
    for(int i=1;i<=20;i++)
        for(int j=0;j+(1<<i)-1<=n;j++)
            minn[j][i]=ck(minn[j][i-1],minn[j+(1<<(i-1))][i-1]);
    while(q--)
    {
        int l,r;ull ans=0;
        cin>>l>>r;SGT::build(1,1,n);
        for(int i=l;i<=n;i++)
        {
            int ls=max(0ll,i-r),rs=max(0ll,i-l);
            while(ls<=rs&&ls>=0)
            {
                int mid=get(ls,rs);
                int now=sum[i]-sum[mid];
                SGT::update(1,mid+1,i,now);
                rs=mid-1;
            }
        }
        for(int i=1;i<=n;i++)
        {
            int now=SGT::query(1,i);
            ans^=now*i;
        }
        cout<<ans<<"\n";
    }
}