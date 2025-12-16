#include<bits/stdc++.h>
#define int long long
#define ls (rt<<1)
#define rs (rt<<1|1)
using namespace std;
const int N=1e4+5;
int n,q,a[N],s[N],res[N][N];
unsigned int ans;
int t[N<<2],lzy[N<<2];
inline void pushup(int rt){
    t[rt]=max(t[ls],t[rs]);
}
inline void pushdown(int rt,int l,int r){
    if(lzy[rt]!=-1e18){
        t[ls]=max(t[ls],lzy[rt]);
        lzy[ls]=max(lzy[ls],lzy[rt]);
        t[rs]=max(t[rs],lzy[rt]);
        lzy[rs]=max(lzy[rs],lzy[rt]);
        lzy[rt]=-1e18;
    }
}
inline void update(int rt,int l,int r,int ql,int qr,int x){
    if(ql>r||qr<l) return;
    if(ql<=l&&r<=qr){
        t[rt]=max(t[rt],x);
        lzy[rt]=max(lzy[rt],x);
        return;
    }
    int mid=(l+r)>>1;
    pushdown(rt,l,r);
    update(ls,l,mid,ql,qr,x);
    update(rs,mid+1,r,ql,qr,x);
    pushup(rt);
}
inline int query(int rt,int l,int r,int ql,int qr){
    if(ql>r||qr<l) return -1e18;
    if(ql<=l&&r<=qr){
        return t[rt];
    }
    int mid=(l+r)>>1;
    pushdown(rt,l,r);
    return max(query(ls,l,mid,ql,qr),query(rs,mid+1,r,ql,qr));
    pushup(rt);
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
    for(int L=1;L<=n;L++){
        for(int i=0;i<N<<2;i++) t[i]=lzy[i]=-1e18;
        for(int l=1;l+L-1<=n;l++){
            int r=l+L-1;
            update(1,1,n,l,r,s[r]-s[l-1]);
            res[l][L]=query(1,1,n,l,l);
        }
        for(int l=n-L+2;l<=n;l++) res[l][L]=query(1,1,n,l,l);
    }
    cin>>q;
    while(q--){
        int L,R;
        cin>>L>>R;
        ans=0;
        for(int i=1;i<=n;i++){
            int k=-1e18;
            for(int j=L;j<=R;j++){
                k=max(k,res[i][j]);
            }
            ans^=k*i;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
