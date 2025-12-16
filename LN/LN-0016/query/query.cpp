#include <cstdio>
#include <algorithm>
#define ull long long
#define ll long long
using namespace std;
int n,q;
int a[50005];
struct node{
    ll lazy;
}ns[200005];
void build(int id,int l,int r){
    ns[id].lazy=-0x3f3f3f3f3f3f3f3f;
    if(l==r){
        return;
    }
    int mid=(l+r)>>1;
    build(id<<1,l,mid);
    build((id<<1)|1,mid+1,r);
}
void set(int id,int l,int r,int al,int ar,ll zhi){
    if(l==al && r==ar){
        ns[id].lazy=max(ns[id].lazy,zhi);
        return;
    }
    int mid=(l+r)>>1;
    if(al>mid){
        set((id<<1)|1,mid+1,r,al,ar,zhi);
    }
    else if(ar<=mid){
        set(id<<1,l,mid,al,ar,zhi);
    }
    else{
        set(id<<1,l,mid,al,mid,zhi);
        set((id<<1)|1,mid+1,r,mid+1,ar,zhi);
    }
}
ll query(int id,int l,int r,int wei,ll zans){
    zans=max(zans,ns[id].lazy);
    if(l==r){
        return zans;
    }
    int mid=(l+r)>>1;
    if(wei<=mid){
        return query(id<<1,l,mid,wei,zans);
    }
    else{
        return query((id<<1)|1,mid+1,r,wei,zans);
    }
}
/*inline ull mo(ll shu){
    ull ret;
    if(shu<0){
        shu+=6e9;
        ret=shu+(mod-6e9);
    }
    else{
        ret=shu;
    }
    return ret;
}*/
signed main(){
    //printf("%llu",mod);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
    }
    scanf("%d",&q);
    while(q--){
        int L,R;
        scanf("%d%d",&L,&R);
        build(1,1,n);
        for(int l=1;l+L-1<=n;l++){
            ll sum=0;
            for(int r=l;r<=l+L-2;r++){
                sum=sum+a[r];
            }
            for(int r=l+L-1;r<=min(l+R-1,n);r++){
                sum=sum+a[r];
                set(1,1,n,l,r,sum);
                //printf("xg:l:%d r:%d sum:%lld\n",l,r,sum);
            }
        }
        ull zans=0;
        for(int i=1;i<=n;i++){
            ll fki=query(1,1,n,i,-0x3f3f3f3f3f3f3f3f);
            ull ki=fki;
            //printf("cx:wei:%d fki:%lld\n",i,fki);
            /*ull fans=0;
            for(int j=1;j<=i;j++){
                fans=(fans+ki)%mod;
            }*/
            //zans^=fans;
            ull ni=i;
            zans^=ni*ki;
        }
        printf("%llu\n",zans);
    }
    return 0;
}