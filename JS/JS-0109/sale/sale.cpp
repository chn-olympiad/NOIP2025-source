#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5003;
// struct Segment_tree{
//     int l,r;
//     ll add,dat;
//     #define l(p) t[p].l
//     #define r(p) t[p].r
//     #define add(p) t[p].add
//     #define dat(p) t[p].dat
//     #define ls p*2
//     #define rs p*2+1
//     #define len(p) (r(p)-l(p)+1)
// }t[N<<2];
// void build(int p,int l,int r){
//     l(p)=l,r(p)=r;
//     if(l==r) {dat(p)=a[l]; return;}
//     int mid=(l+r)/2;
//     build(ls,l,mid);
//     build(rs,mid+1,r);
//     dat(p)=dat(ls)+dat(rs);
// }
// void pass(int p){
//     if(add(p)){
//         dat(ls)+=add(p)*len(ls);
//         dat(rs)+=add(p)*len(rs);
//         add(ls)+=add(p);
//         add(rs)+=add(p);
//         add(p)=0;
//     }
// }
// void update(int p,int l,int r,int d){
//     if(l<=l(p) && r>=r(p)){
//         dat(p)+=(ll)d*len(p);
//         add(p)+=d;
//         return;
//     }
//     pass(p);
//     int mid=(l(p)+r(p))/2;
//     if(l<=mid) update(ls,l,r,d);
//     if(r>mid) update(rs,l,r,d);
//     dat(p)=dat(ls)+dat(rs);
// }
// ll ask(int p,int l,int r){
//     if(l<=l(p) && r>=r(p)) return dat(p);
//     pass(p);
//     int mid=(l(p)+r(p))/2;
//     ll val=0;
//     if(l<=mid) val+=ask(ls,l,r);
//     if(r>mid) val+=ask(rs,l,r);
//     return val;
// }
int a[N];

void solve(){
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    // int n,q,opt,x,y,v;
    // cin>>n>>q;
    // for(int i=1;i<=n;i++) cin>>a[i];
    // build(1,1,n);
    // for(int i=1;i<=q;i++){
    //     cin>>opt;
    //     if(opt==1){
    //         cin>>x>>y>>v;
    //         update(1,x,y,v);
    //     }
    //     if(opt==2){
    //         cin>>x>>y;
    //         cout<<ask(1,x,y)<<'\n';
    //     }
    // }
    int c,t;
    cin>>c>>t;
    while(t--) solve();
    return 0;
}