#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e4+5;
const ll INF=-1e18;
const __int128 M=(((__int128)1)<<64);
struct seg{
   struct nd{
    int l,r;
    ll val;
   } a[N<<2];
   #define ls (p<<1)
   #define rs (ls+1)
   void bld(int p,int l,int r){
    a[p].l=l;
    a[p].r=r;
    a[p].val=INF;
    if(l==r)return;
    int mid=l+r>>1;
    bld(ls,l,mid);
    bld(rs,mid+1,r);
   }
   void pd(int p){
        a[ls].val=max(a[ls].val,a[p].val);
        a[rs].val=max(a[rs].val,a[p].val);
   }
   void upd(int p,int l,int r,ll val){
       if(a[p].l==l&&a[p].r==r){
        a[p].val=max(a[p].val,val);
        return;
       }
        int mid=(a[p].l+a[p].r)>>1;
        if(r<=mid){upd(ls,l,r,val);}
        else if(l>mid){upd(rs,l,r,val);}
        else {upd(ls,l,mid,val),upd(rs,mid+1,r,val);}
   }
   ll qry(int p,int i){
    if(a[p].l==a[p].r)return a[p].val;
    int mid=(a[p].l+a[p].r)>>1;
    pd(p);
    if(i<=mid)return qry(ls,i);
    return qry(rs,i);
   }
}t;
ll a[N];
int n,q;
int L,R;
ll sm;
unsigned long long ans;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i],a[i]+=a[i-1];
    cin>>q;
    while(q--){
        cin>>L>>R;
        sm=0;
        t.bld(1,1,n);
        for(int i=1;i<=n-L+1;i++){
            for(int j=i+L-1;j<=i+R-1&&j<=n;j++){
                if(a[j]-a[j-1]<0){
                    t.upd(1,j,j,a[j]-a[i-1]);
                }else{
                    t.upd(1,i,j,a[j]-a[i-1]);
                }
            }
        }
        ans=0;
       // continue;
        for(int i=1;i<=n;i++){
            ans=ans^((__int128)i*((__int128)t.qry(1,i)%M+M)%M);
        //    cout<<t.qry(1,i)<<' ';
        }
        cout<<ans<<'\n';
    }
    return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
