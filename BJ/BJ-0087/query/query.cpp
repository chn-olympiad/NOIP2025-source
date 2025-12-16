// CRH380AL-2541 AFO
#include<bits/stdc++.h>
#define ll unsigned int long long 
#define LL long long 
using namespace std;

const LL maxn=5e4+10;
const LL inf=1e18;
LL n,q;
LL a[maxn],pre[maxn];
bool flag=true;
struct node{
    LL l,r;
}c[maxn];
struct Segment_Tree{
    LL l,r;
    LL mx,lazy;
}t[maxn<<2];
inline void ipt(){
    scanf("%lld",&n);
    for(LL i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        pre[i]=pre[i-1]+a[i];
    }
    // for(LL i=1;i<=n;i++)prLLf("%llu ",a[i]);
    // prLLf("\n");
    scanf("%lld",&q);
    for(LL i=1;i<=q;i++){
        scanf("%lld%lld",&c[i].l,&c[i].r);
        if(c[i].l!=c[i].r)flag=false;
    }
}
inline void build(LL i,LL l,LL r){
    t[i].l=l,t[i].r=r,t[i].mx=-inf;
    if(l==r)return ;
    LL mid=l+r>>1;
    build(i<<1,l,mid);
    build(i<<1|1,mid+1,r);
}
inline void modify(LL i,LL x){
    t[i].mx=max(t[i].mx,x);
    t[i].lazy=max(t[i].lazy,x);
}
inline void pushdown(LL i){
    if(t[i].lazy>0){
        modify(i<<1,t[i].lazy);
        modify(i<<1|1,t[i].lazy);
        t[i].lazy=0;
    }
}
inline void change(LL i,LL l,LL r,LL x){
    if(t[i].l>r||t[i].r<l)return ;
    if(l<=t[i].l&&t[i].r<=r){
        modify(i,x);
        return ;
    }
    pushdown(i);
    change(i<<1,l,r,x);
    change(i<<1|1,l,r,x);
}
inline LL query(LL i,LL pos){
    if(t[i].l==t[i].r)return t[i].mx;
    LL mid=t[i].l+t[i].r>>1;
    pushdown(i);
    if(pos<=mid)return query(i<<1,pos);
    return query(i<<1|1,pos);
}
inline void solve1(){
    build(1,1,n);
    for(LL i=c[1].l;i<=c[1].r;i++){
        for(LL j=1;j<=n-i+1;j++){
            LL s=pre[j+i-1]-pre[j-1];
            change(1,j,i+j-1,s);
            // prLLf("%llu %llu %llu\n",j,i+j-1,s);
        }
    }
    ll ans=0;
    for(LL i=1;i<=n;i++){
        // prLLf("%llu ",query(1,i));
        ll p=(ll)(query(1,i));
        // printf("%llu ",p);
        p*=(ll)(i);
        ans^=p;
    }
    // printf("\n");
    printf("%llu\n",ans);
}
inline void solve2(){

}
inline void solve3(){
    
}
inline void solve(){
    if(q==1)solve1();
    else {
        if(flag)solve2();
        else solve3();
    }
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ipt();
    solve();
    return 0;
}