#include <iostream>
#define lc p<<1
#define rc p<<1|1
#define int long long
#define LL unsigned long long
using namespace std;
const int N=5e4+7;
int a[N],n,q,sum[N];
struct tree {
    int l,r,maxn,lz;
}tr[N<<2];
void build(int p,int l,int r) {
    tr[p].l=l,tr[p].r=r;
    tr[p].maxn=~0x3f3f3f3f3f3f3f3f;tr[p].lz=~0x3f3f3f3f3f3f3f3f;
    if(l==r)return;
    int mid=(l+r)/2;
    build(lc,l,mid);
    build(rc,mid+1,r);
}
void pushdown(int p) {
    tr[lc].maxn=max(tr[lc].maxn,tr[p].lz);
    tr[rc].maxn=max(tr[rc].maxn,tr[p].lz);
    tr[lc].lz=max(tr[lc].lz,tr[p].lz);
    tr[rc].lz=max(tr[rc].lz,tr[p].lz);
    tr[p].lz=~0x3f3f3f3f3f3f3f3f;
}
void pushup(int p) {
    tr[p].maxn=max(tr[lc].maxn,tr[rc].maxn);
}
void update(int p,int l,int r,int k) {
    if(tr[p].l>=l&&tr[p].r<=r) {
        tr[p].maxn=max(tr[p].maxn,k);
        tr[p].lz=max(tr[p].lz,k);
        return;
    }
    pushdown(p);
    int mid=(tr[p].l+tr[p].r)/2;
    if(l<=mid)update(lc,l,r,k);
    if(r>mid)update(rc,l,r,k);
    pushup(p);
}
int query(int p,int l,int r) {
    if(tr[p].l>=l&&tr[p].r<=r) {
        return tr[p].maxn;
    }
    pushdown(p);
    int mid=(tr[p].l+tr[p].r)/2,res=~0x3f3f3f3f3f3f3f3f;
    if(l<=mid)res=max(res,query(lc,l,r));
    if(r>mid)res=max(res,query(rc,l,r));
    pushup(p);
    return res;
}
signed main() {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
    build(1,1,n);cin>>q;
    while(q--) {
        int L,R;cin>>L>>R;
        build(1,1,n);
        for(int len=L;len<=R;len++) {
            for(int l=1;l+len-1<=n;l++) {
                update(1,l,l+len-1,sum[l+len-1]-sum[l-1]);
            }
        }
        LL ans=0;
        for(int i=1;i<=n;i++)ans=ans^((LL)i*(LL)query(1,i,i));
        cout<<ans<<'\n';
    }
    return 0;
}