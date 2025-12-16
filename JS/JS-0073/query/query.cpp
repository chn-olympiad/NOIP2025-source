#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define N 50005
using namespace std;
const ull mod=pow(2,64);
int n,q,a[N],l,r;
ull ans,res;
int mn[N<<2],mx[N<<2];
void build(int rt,int l,int r){
    if(l==r){
        mn[rt]=mx[rt]=a[l];
        return;
    }
    int mid=l+r>>1;
    build(rt<<1,l,mid);
    build(rt<<1|1,mid+1,r);
    mn[rt]=min(mn[rt<<1],mn[rt<<1|1]);
    mx[rt]=max(mx[rt<<1],mx[rt<<1|1]);
}
int query_mn(int rt,int l,int r,int ql,int qr){
    if(ql<=l&&r<=qr){
        return mn[rt];
    }
    int mid=l+r>>1,res=1e18;
    if(ql<=mid) res=min(res,query_mn(rt<<1,l,mid,ql,qr));
    if(qr>mid) res=min(res,query_mn(rt<<1|1,mid+1,r,ql,qr));
    return res;
}
int query_mx(int rt,int l,int r,int ql,int qr){
    if(ql<=l&&r<=qr){
        return mx[rt];
    }
    int mid=l+r>>1,res=-1e18;
    if(ql<=mid) res=max(res,query_mx(rt<<1,l,mid,ql,qr));
    if(qr>mid) res=max(res,query_mx(rt<<1|1,mid+1,r,ql,qr));
    return res;
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=2;i<=n+1;i++){
        cin>>a[i],a[i]+=a[i-1];
    }
    build(1,1,n+1);
    cin>>q;
    while(q--){
        cin>>l>>r;
        ans=0;
        for(int i=2;i<=n+1;i++){
            int mx=-1e17;
            for(int j=i;j<=min(n+1,i+r-1);j++){
                if(j-l<1ll) continue;
                mx=max(mx,a[j]-query_mn(1,1,n+1,max(1ll,j-r),min(i-1,j-l)));
            }
            res=(i-1)*mx;
            ans^=res;
        }
        cout<<ans<<"\n";
    }
    return 0;
}
