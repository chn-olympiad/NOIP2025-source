#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const ll N=5e4+5;
ll n,q;
ll a[N],k[N];
struct Node{
    ll l,r,val,lazy;
}t[N*4];
void pushup(ll id){ t[id].val=t[id*2].val+t[id*2+1].val; }
void pushdown(ll id){
    if(t[id].lazy){
        t[id*2].val+=t[id].lazy*(t[id*2].r-t[id*2].l+1);
        t[id*2].lazy+=t[id].lazy;
        t[id*2+1].val+=t[id].lazy*(t[id*2+1].r-t[id*2+1].l+1);
        t[id*2+1].lazy+=t[id].lazy;
        t[id].lazy=0;
    }
}
void build(ll id,ll l,ll r){
    t[id].l=l;
    t[id].r=r;
    ll mid=(l+r)/2;
    if(l==r){
        t[id].val=a[l];
        return;
    }
    build(id*2,l,mid);
    build(id*2+1,mid+1,r);
    pushup(id);
}
void add(ll id,ll l,ll r,ll k){
    ll mid=(t[id].l+t[id].r)/2;
    if(l<=t[id].l&&t[id].r<=r){
        t[id].lazy+=k;
        t[id].val+=k*(t[id].r-t[id].l+1);
        return;
    }
    pushdown(id);
    if(mid>=l) add(id*2,l,r,k);
    if(mid<r) add(id*2+1,l,r,k);
    pushup(id);
}
ll ask(ll id,ll l,ll r){
    ll mid=(t[id].l+t[id].r)/2,ans=0;
    if(l<=t[id].l&&t[id].r<=r){
        return t[id].val;
    }
    pushdown(id);
    if(mid>=l) ans+=ask(id*2,l,r);
    if(mid<r) ans+=ask(id*2+1,l,r);
    return ans;
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&n);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
    }
    build(1,1,n);
    scanf("%lld",&q);
    for(int i=1;i<=q;i++){
        ull left,right,ans=0;
        for(int i=1;i<=n;i++){
            k[i]=LONG_LONG_MIN;
        }
        scanf("%lld%lld",&left,&right);
        for(ll len=left;len<=right;len++){
            for(ll i=1;i<=n;i++){
                for(ll l=max(1ll,i-len+1);l<=i;l++){
                    k[i]=max(k[i],ask(1,l,l+len-1));
                }
            }
        }
        for(ll i=1;i<=n;i++){
            ll r=i*k[i];
            ans^=r;
        }
        cout<<ans<<endl;
    }
    return 0;
}