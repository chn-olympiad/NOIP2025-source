#include<bits/stdc++.h>
#define int long long 
using namespace std;
typedef unsigned long long ull;
const int N=5e4+5,inf=1e18;
int n,a[N],q,val[N],s[N],f[3005][3005];
struct Segtr{
    int tr[N<<2],tag[N<<2];
    void pushup(int p){
        tr[p]=max(tr[p<<1],tr[p<<1|1]);
    }
    void build(int p,int l,int r){
        tr[p]=tag[p]=-inf;
        if(l==r) return;
        int mid=(l+r)>>1;
        build(p<<1,l,mid); build(p<<1|1,mid+1,r);
        pushup(p);
    }
    void pushdown(int p){
        tr[p<<1]=max(tr[p<<1],tag[p]); tr[p<<1|1]=max(tr[p<<1|1],tag[p]);
        tag[p<<1]=max(tag[p<<1],tag[p]); tag[p<<1|1]=max(tag[p<<1|1],tag[p]);
        tag[p]=-inf;
    }
    void modify(int p,int l,int r,int ql,int qr,int d){
        if(l>=ql&&r<=qr){
            tr[p]=max(tr[p],d); tag[p]=max(tag[p],d);
            return;
        }
        if(tag[p]!=-inf) pushdown(p);
        int mid=(l+r)>>1;
        if(ql<=mid) modify(p<<1,l,mid,ql,qr,d);
        if(qr>mid) modify(p<<1|1,mid+1,r,ql,qr,d);
        pushup(p);
    }
    int query(int p,int l,int r,int x){
        if(l==r) return tr[p];
        if(tag[p]!=-inf) pushdown(p);
        int mid=(l+r)>>1;
        if(x<=mid) return query(p<<1,l,mid,x);
        return query(p<<1|1,mid+1,r,x);
    }
}t;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
    for(int len=1;len<=n;len++){
        t.build(1,1,n);
        for(int i=1;i<=n-len+1;i++){
            int j=i+len-1; int tmp=s[j]-s[i-1];
            t.modify(1,1,n,i,j,tmp);
        }
        for(int i=1;i<=n;i++){
            f[i][len]=t.query(1,1,n,i);
        }
    }
    cin>>q;
    while(q--){
        int x,y; cin>>x>>y;
        ull ans=0;
        for(int i=1;i<=n;i++){
            val[i]=-inf;
            for(int j=x;j<=y;j++) val[i]=max(val[i],f[i][j]);
            ull k=1ull*val[i]*i; 
            ans=ans^k;
        }
        cout<<ans<<"\n";
    }
    return 0;
}