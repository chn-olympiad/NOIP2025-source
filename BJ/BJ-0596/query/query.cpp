/*
long long
*/
#include<bits/stdc++.h>
using namespace std;
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define per(i,a,b) for(int i=a;i>=b;--i)
#define int long long
const int N=5e4+5,inf=1e9+7;
int n,a[N],q,sum[N],L,R;
struct sgt{
    #define ls i<<1
    #define rs i<<1|1
    struct node{
        int l,r,v,tag;
    }t[N<<2];
    void adt(int i,int k){
        t[i].tag=max(t[i].tag,k);
        if(t[i].l==t[i].r) t[i].v=max(t[i].v,t[i].tag);
    }
    void pushdown(int i){
        if(t[i].tag!=-inf){
            adt(ls,t[i].tag);
            adt(rs,t[i].tag);
            t[i].tag=-inf;
        }
    }
    void build(int i,int l,int r){
        t[i]={l,r,-inf,-inf};
        if(l==r) {t[i].v=-inf; return ;}
        int mid=(l+r)>>1;
        build(ls,l,mid);
        build(rs,mid+1,r);
    }
    void crowd(int i,int l,int r,int k){
        if(t[i].l>=l&&t[i].r<=r) {
            adt(i,k);
            return ;
        }
        int mid=(t[i].l+t[i].r)>>1;
        pushdown(i);
        if(l<=mid) crowd(ls,l,r,k);
        if(mid+1<=r) crowd(rs,l,r,k);
    }
    int query(int i,int x){
        if(t[i].l==t[i].r&&t[i].l==x){return t[i].v;}
        int mid=(t[i].l+t[i].r)>>1;
        pushdown(i);
        if(x<=mid) return query(ls,x);
        else return query(rs,x);
    }
}tr;

signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n;
    rep(i,1,n) cin>>a[i],sum[i]=sum[i-1]+a[i];
    cin>>q;
    rep(k,1,q) {
        cin>>L>>R;
        tr.build(1,1,n);
        rep(l,L,R){
            rep(i,1,n-l+1){
                tr.crowd(1,i,i+l-1,sum[i+l-1]-sum[i-1]);
            }
        }
        unsigned long long ans=0;
        rep(i,1,n) ans^=(i*tr.query(1,i));
        cout<<ans<<'\n';
    }
    return 0;
}
