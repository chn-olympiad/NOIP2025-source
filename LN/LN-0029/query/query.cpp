#include<bits/stdc++.h>
#define N 50005
#define int long long
using namespace std;
int n,a[N],q,L[N],R[N],s[N];
struct node{int da,lz;}tre[N*4];
void pushdown(int i){
    if(tre[i].lz){
        tre[i<<1].da=max(tre[i<<1].da,tre[i].da);
        tre[i<<1|1].da=max(tre[i<<1|1].da,tre[i].da);
        tre[i<<1].lz=max(tre[i<<1].lz,tre[i].da);
        tre[i<<1|1].lz=max(tre[i<<1|1].lz,tre[i].da);
        tre[i].lz=0;
    }
}
void build(int i,int l,int r){
    if(l==r){
        tre[i].da=tre[i].lz=0;
        return ;
    }int mid=(l+r)>>1;
    build(i<<1,l,mid),build(i<<1|1,mid+1,r);
    tre[i].da=max(tre[i<<1].da,tre[i<<1|1].da);
}
void change(int i,int l,int r,int ql,int qr,int k){
    if(ql==l&&qr==r){
        tre[i].da=max(tre[i].da,k);
        tre[i].lz=max(tre[i].lz,k);
        return ;
    }int mid=(l+r)>>1;pushdown(i);
    if(qr<=mid)change(i<<1,l,mid,ql,qr,k);
    else if(ql>mid)change(i<<1|1,mid+1,r,ql,qr,k);
    else change(i<<1,l,mid,ql,mid,k),change(i<<1|1,mid+1,r,mid+1,qr,k);
    tre[i].da=max(tre[i<<1].da,tre[i<<1|1].da);
}
int query(int i,int l,int r,int x){
    if(l==r)return tre[i].da;
    int mid=(l+r)>>1;pushdown(i);
    if(x<=mid)return query(i<<1,l,mid,x);
    else return query(i<<1|1,mid+1,r,x);
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&n);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        s[i]=s[i-1]+a[i];
    }scanf("%lld",&q);
    for(int i=1;i<=q;i++){
        scanf("%lld%lld",&L[i],&R[i]);
        //if(R[i]>32)flag=0;
    }
        for(int i=1;i<=q;i++){
            build(1,1,n);
            for(int j=L[i];j<=R[i];j++){
                for(int o=j;o<=n;o++){
                    change(1,1,n,o-j+1,o,s[o]-s[o-j]);
                }
            }int ans=0;
            for(int j=1;j<=n;j++){
                unsigned int bc=(unsigned int)query(1,1,n,j)*(unsigned int)j;
                ans^=bc;
            }printf("%lld\n",ans);
        }

}
