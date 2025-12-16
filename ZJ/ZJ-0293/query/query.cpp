#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
constexpr int N=5e4+5;
int n,a[N];
ll s[N];
struct SegTree {
    struct node {
        ll mx,tag;
    } tr[N<<2];
    inline int ls(int p) {return p<<1;}
    inline int rs(int p) {return p<<1|1;}
    void pushup(int p) {
        tr[p].mx=max(tr[ls(p)].mx,tr[rs(p)].mx);
    }
    void build(int p,int l,int r) {
        tr[p].mx=tr[p].tag=-1e18;
        if(l==r) {
            return;
        }
        int mid=(l+r)>>1;
        build(ls(p),l,mid);
        build(rs(p),mid+1,r);
        pushup(p);
    }
    void pushdown(int p) {
        tr[ls(p)].mx=max(tr[ls(p)].mx,tr[p].tag),tr[ls(p)].tag=max(tr[ls(p)].tag,tr[p].tag);
        tr[rs(p)].mx=max(tr[rs(p)].mx,tr[p].tag),tr[rs(p)].tag=max(tr[rs(p)].tag,tr[p].tag);
        tr[p].tag=-1e18;
    }
    void modify(int p,int pl,int pr,int l,int r,ll x) {
        if(l<=pl&&r>=pr) {
            tr[p].mx=max(tr[p].mx,x);
            tr[p].tag=max(tr[p].tag,x);
            return;
        }
        pushdown(p);
        int mid=(pl+pr)>>1;
        if(l<=mid) modify(ls(p),pl,mid,l,r,x);
        if(r>mid) modify(rs(p),mid+1,pr,l,r,x);
        pushup(p);
    }
    ll query(int p,int pl,int pr,int x) {
        if(pl==pr) return tr[p].mx;
        pushdown(p);
        int mid=(pl+pr)>>1;
        if(x<=mid) return query(ls(p),pl,mid,x);
        else return query(rs(p),mid+1,pr,x);
    }
} T;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
    int q;cin>>q;
    while(q--) {
        int L,R;cin>>L>>R;
        T.build(1,1,n);
        for(int i=1;i<=n;i++) {
            for(int j=i+L-1;j<=min(n,i+R-1);j++) {
                ll v=s[j]-s[i-1];
                T.modify(1,1,n,i,j,v);
            }
        }
        ull ans=0;
        for(int i=1;i<=n;i++) ans^=(ull)i*T.query(1,1,n,i);
        cout<<ans<<"\n";
    }
    return 0;
}
