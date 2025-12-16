#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
#define int long long
const int N=1e6+10;
int n,q;
int a[N],s[N];
int w[N];
struct node
{
    int l,r;
    int mx,tag;
}tr[N*4];
void pushup(int u)
{
    tr[u].mx=max(tr[u<<1].mx,tr[u<<1|1].mx);
}
void pushdown(int u)
{
    node &root=tr[u],&left=tr[u<<1],&right=tr[u<<1|1];
    if(root.tag)
    {
        left.mx=max(left.mx,root.tag);left.tag=root.tag;
        right.mx=max(right.mx,root.tag);right.tag=root.tag;
        root.tag=0;
    }
}
void build(int u,int l,int r)
{
    if(l==r)tr[u]={l,r,w[l]};
    else
    {
        tr[u]={l,r};
        int mid=l+r>>1;
        build(u<<1,l,mid);build(u<<1|1,mid+1,r);
        pushup(u);
    }
}
void update(int u,int l,int r,int d)
{
    if(tr[u].l>=l&&tr[u].r<=r)
    {
        tr[u].mx=max(tr[u].mx,d);
        tr[u].tag=d;
        return;
    }
    pushdown(u);
    int mid=tr[u].l+tr[u].r>>1;
    if(l<=mid)update(u<<1,l,r,d);
    if(r>mid)update(u<<1|1,l,r,d);
    pushup(u);
}
int query(int u,int l,int r)
{
    if(tr[u].l>=l&&tr[u].r<=r)return tr[u].mx;
    pushdown(u);
    int mid=tr[u].l+tr[u].r>>1;
    int res=-1e16;
    if(l<=mid)res=query(u<<1,l,r);
    if(r>mid)res=max(res,query(u<<1|1,l,r));
    return res;
}
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)w[i]=-1e15;
    for(int i=1;i<=n;i++)
        cin>>a[i];
    for(int i=1;i<=n;i++)
        s[i]=s[i-1]+a[i];
    cin>>q;
    build(1,1,n);
    while(q--)
    {
        for(int i=1;i<=4*n;i++)tr[i].mx=-1e15,tr[i].tag=0;
        int ql,qr;
        cin>>ql>>qr;
        for(int len=ql;len<=qr;len++)
            for(int i=1;i+len-1<=n;i++)
            {
                int j=i+len-1;
                //cout<<":"<<i<<' '<<j<<' '<<s[j]-s[i-1]<<endl;
                update(1,i,j,s[j]-s[i-1]);
                //cout<<i<<' 'j<<' '<<s[j]-s[i-1]<<endl;
                //for(int k=1;k<=n;k++)
                //    cout<<query(1,k,k)<<' ';
                //cout<<endl;
            }
        ull res=0;
        for(int i=1;i<=n;i++)
        {
            int now=query(1,i,i);
            //cout<<now<<endl;
            ull sum=(i*now);
            res=res^sum;
            //cout<<now<<endl;
            //cout<<sum<<endl;
        }
        cout<<res<<"\n";
    }
    return 0;
}
