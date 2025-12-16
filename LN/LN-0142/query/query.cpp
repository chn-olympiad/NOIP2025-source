#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 5e4+10;
int n,q;
ll sm[N],a[N];
struct segment_tree
{
    #define mid ((l+r)>>1)
    #define ls (k<<1)
    #define rs (k<<1|1)
    ll f[N<<2];
    void build(int k,int l,int r)
    {
        if(l==r)return f[k]=LLONG_MIN,void();
        build(ls,l,mid),build(rs,mid+1,r);
        f[k] = min(f[ls],f[rs]);
    }
    void edit(int k,int l,int r,int x,int y,ll mx)
    {
        if(f[k]>mx)return;
        if(l==r)return f[k] = mx,void();
        if(x<=mid)edit(ls,l,mid,x,y,mx);
        if(y>mid)edit(rs,mid+1,r,x,y,mx);
        f[k] = min(f[ls],f[rs]);
    }
    ull query(int k,int l,int r)
    {
        if(l==r)
        {
            if(f[k]*l>0)return f[k]*l;
            else return f[k]*l+ULLONG_MAX+1;
        }
        return query(ls,l,mid)^query(rs,mid+1,r);
    }
}tr;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i = 1;i<=n;i++)scanf("%lld",&a[i]);
    for(int i = 1;i<=n;i++)sm[i] = sm[i-1] + a[i];
    scanf("%d",&q);
    while(q--)
    {
        int L,R;
        tr.build(1,1,n);
        scanf("%d%d",&L,&R);
        for(int i = R;i>=L;i--)
            for(int l = 1,r;r=l+i-1,r<=n;l++)
                tr.edit(1,1,n,l,r,sm[r]-sm[l-1]);
        printf("%llu\n",tr.query(1,1,n));
    }
    return 0;
}