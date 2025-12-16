#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pl (p<<1)
#define pr (p<<1|1)
const int N=1e5+5;
int n,m;
ll tree[N<<2],lazy[N<<2],a[N];
void pushup(ll p){
    tree[p]=tree[pl]+tree[pr];
}
void build(ll p,ll l,ll r){
    if(l==r){
        tree[p]=a[l];
        return;
    }
    ll mid=(l+r)>>1;
    build(pl,l,mid);
    build(pr,mid+1,r);
    pushup(p);
}
void pushdown(ll p,ll l,ll r){
    ll len=r-l+1;
    lazy[pl]+=lazy[p];
    lazy[pr]+=lazy[p];
    tree[pl]+=lazy[p]*(len-len/2);
    tree[pr]+=lazy[p]*(len/2);
    lazy[p]=0;
}
void add(ll p,ll l,ll r,ll x,ll y,ll k){
    if(l>y||r<x)return;
    if(l>=x&&r<=y){
        tree[p]+=k*(r-l+1);
        lazy[p]+=k;
        return;
    }
    ll mid=(l+r)>>1;
    pushdown(p,l,r);
    add(pl,l,mid,x,y,k);
    add(pr,mid+1,r,x,y,k);
    pushup(p);
}
ll query(ll p,ll l,ll r,ll x,ll y){
    if(l>y||r<x)return 0;
    if(l>=x&&r<=y)return tree[p];
    ll mid=(l+r)>>1;
    pushdown(p,l,r);
    return query(pl,l,mid,x,y)+query(pr,mid+1,r,x,y);
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    build(1,1,n);
    while(m--){
        ll op,x,y,k;
        cin>>op;
        if(op==1){
            cin>>x>>y>>k;
            add(1,1,n,x,y,k);
        }
        else{
            cin>>x>>y;
            cout<<query(1,1,n,x,y)<<"\n";
        }
    }
    return 0;
}
