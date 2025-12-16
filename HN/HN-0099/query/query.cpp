#include<bits/stdc++.h>
#define ls x<<1
#define rs x<<1|1
#define ull unsigned long long
using namespace std;
const int N=5e4+5;
int n,a[N],sum[N],q,ans[N];
struct node{
    int l,r,mx,tag;
}tr[N<<2];

void pushup(int x){tr[x].mx=max(tr[ls].mx,tr[rs].mx);}

void pushdown(int x)
{
    tr[ls].mx=max(tr[ls].mx,tr[x].tag),tr[rs].mx=max(tr[rs].mx,tr[x].tag);
    tr[ls].tag=max(tr[ls].tag,tr[x].tag),tr[rs].tag=max(tr[rs].tag,tr[x].tag);
}

void build(int x,int l,int r)
{
    tr[x]={l,r,-1000000000,-1000000000};
    if(l==r) return;
    int mid=l+r>>1;
    build(ls,l,mid),build(rs,mid+1,r);
}

void update(int x,int l,int r,int v)
{
    if(tr[x].l>=l&&tr[x].r<=r)
    {
        tr[x].mx=max(tr[x].mx,v),tr[x].tag=max(tr[x].tag,v);
        return;
    }
    pushdown(x);
    if(tr[ls].r>=l) update(ls,l,r,v);
    if(tr[rs].l<=r) update(rs,l,r,v);
    pushup(x);
}

int query(int x,int pos)
{
    if(tr[x].l==tr[x].r) return tr[x].mx;
    if(tr[ls].r>=pos) return query(ls,pos);
    return query(rs,pos);
}

int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;sum[i]=sum[i-1]+a[i],i++) cin>>a[i];
    cin>>q;
    build(1,1,n);
    for(;q--;)
    {
        memset(ans,128,sizeof ans);
        int l,r;
        cin>>l>>r;
        for(int len=l;len<=r;len++)
        {
            for(int i=1;i<=n;i++)
            {
                int j=i+len-1;
                if(j>n) break;
                update(1,i,j,sum[j]-sum[i-1]);
            }       
        }
        ull res=0;
        for(int i=1;i<=n;i++)
        {
            res^=1ull*i*query(1,i);
        }
        cout<<res<<'\n';
    }
    
    return 0;
}