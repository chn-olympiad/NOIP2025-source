#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define ULL unsigned long long
const LL MAXN=5e4+5;
template<typename T>inline void read(T &x){
    bool f=1;x=0;char ch=getchar();
    while(ch>'9'||ch<'0'){if(ch=='-')f=!f;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}
    x=(f?x:-x);return ;
}
template<typename T>inline void write(T x){
    if(x<0)putchar('-'),x=-x;
    if(x>9)write(x/10);
    putchar(x%10+'0');return ;
}
LL n,a[MAXN],sum[MAXN];
struct node{
    LL l,r,val,lazy;
}tr[MAXN*8];
void pushup(LL rt){
    tr[rt].val=max(tr[rt<<1].val,tr[rt<<1|1].val);
}
void pushdown(LL rt){
    if(tr[rt].lazy){
        tr[rt<<1].lazy=max(tr[rt<<1].lazy,tr[rt].lazy);
        tr[rt<<1|1].lazy=max(tr[rt<<1|1].lazy,tr[rt].lazy);
        tr[rt<<1].val=max(tr[rt<<1].val,tr[rt].lazy);
        tr[rt<<1|1].val=max(tr[rt<<1|1].val,tr[rt].lazy);
        tr[rt].lazy=LLONG_MIN;
    }
}
void build(LL rt,LL l,LL r){
    tr[rt].l=l;tr[rt].r=r;
    tr[rt].val=LLONG_MIN;
    tr[rt].lazy=LLONG_MIN;
    if(l==r){
        tr[rt].val=LLONG_MIN;
        tr[rt].lazy=LLONG_MIN;
        return ;
    }
    LL mid=(l+r)>>1;
    build(rt<<1,l,mid);build(rt<<1|1,mid+1,r);
    pushup(rt);
}
void update(LL rt,LL l,LL r,LL k){
    pushdown(rt);
    if(tr[rt].l>r||tr[rt].r<l){
        return ;
    }else if(tr[rt].l>=l&&tr[rt].r<=r){
        tr[rt].val=max(tr[rt].val,k);
        tr[rt].lazy=max(tr[rt].lazy,k);
        return ;
    }else{
        update(rt<<1,l,r,k);update(rt<<1|1,l,r,k);
        pushup(rt);
    }
}
LL query(LL rt,LL l,LL r){
    pushdown(rt);
    if(tr[rt].l>r||tr[rt].r<l){
        return LLONG_MIN;
    }else if(tr[rt].l>=l&&tr[rt].r<=r){
        return tr[rt].val;
    }else{
        return max(query(rt<<1,l,r),query(rt<<1|1,l,r));
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    read(n);
    for(LL i=1;i<=n;i++)read(a[i]);
    for(LL i=1;i<=n;i++){
        sum[i]=sum[i-1]+a[i];
    }
    LL q;
    read(q);
    while(q--){
        LL l,r;
        read(l);read(r);
        build(1,1,n);
        for(LL i=1;i<=n;i++){
            for(LL j=i;j<=n;j++){
                if(j-i+1>=l&&j-i+1<=r){
                    update(1,i,j,sum[j]-sum[i-1]);
                }
            }
        }
        ULL ans=0;
        for(LL i=1;i<=n;i++){
            ans=ans^(ULL)(((ULL)i)*((ULL)query(1,i,i)));
            // cout<<i<<" "<<query(1,i,i)<<endl;
        }
        // printf("\n");
        write(ans);
        printf("\n");
    }
}