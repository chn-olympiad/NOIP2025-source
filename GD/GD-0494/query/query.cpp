#include<bits/stdc++.h>
#define N 50005
#define int long long
#define inf 1e10
using namespace std;
int n,a[N];
struct Seg_Tree{
    struct tree{
        int mx,tag;
    }tr[N<<2];
    void build(int l,int r,int x){
        tr[x].mx=tr[x].tag=-inf;
        if(l==r)return ;
        int mid=l+r>>1;
        build(l,mid,x<<1);
        build(mid+1,r,x<<1|1);
    }
    void pushdown(int x){
        if(tr[x].tag==-inf)return;
        int tmp=tr[x].tag;
        tr[x<<1].mx=max(tr[x<<1].mx,tmp);
        tr[x<<1|1].mx=max(tr[x<<1|1].mx,tmp);
        tr[x<<1].tag=max(tr[x<<1].tag,tmp);
        tr[x<<1|1].tag=max(tr[x<<1|1].tag,tmp);
        tr[x].tag=-inf;
    }
    void update(int l,int r,int s,int t,int x,int val){
        if(s>=l&&t<=r){
            tr[x].mx=max(tr[x].mx,val);
            tr[x].tag=max(tr[x].tag,val);
            return;
        }
        pushdown(x);
        int mid=s+t>>1;
        if(l<=mid)update(l,r,s,mid,x<<1,val);
        if(r>mid)update(l,r,mid+1,t,x<<1|1,val);
        tr[x].mx=max(tr[x<<1].mx,tr[x<<1|1].mx);
    }
    int query(int l,int r,int s,int t,int x){
        if(s==t)return tr[x].mx;
        int mid=s+t>>1;
        pushdown(x);
        int res=-inf,res1=-inf;
        if(l<=mid)res=query(l,r,s,mid,x<<1);
        if(r>mid)res1=query(l,r,mid+1,t,x<<1|1);
        return max(res,res1);
    }
}T;
int sum[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&n);
    for(int i=1;i<=n;i++)
        scanf("%lld",&a[i]),sum[i]=sum[i-1]+a[i];
    int q;
    scanf("%lld",&q);
    while(q--){
        int L,R;
        scanf("%lld%lld",&L,&R);
        T.build(1,n,1);
        for(int len=L;len<=R;len++)
            for(int i=1;i<=n-len+1;i++)
                T.update(i,i+len-1,1,n,1,sum[i+len-1]-sum[i-1]);
        unsigned long long ans=0;
        for(int i=1;i<=n;i++)
            ans=(ans^((unsigned long long)(i*T.query(i,i,1,n,1))));
        printf("%llu\n",ans);
    }
}