/*
//freopen("sale.in","r",stdin);
//freopen("sale.out","w",stdout);
//freopen("sale.in","r",stdin);
//freopen("sale.out","w",stdout);
*/
#include<bits/stdc++.h>
#define N 50005
#define ll long long
#define ull unsigned long long
#define lowbit(x) (x&-x)
using namespace std;

ll mx[N];
ll tag[N],a[N];
int n,q,L,R;
void pushdown(int x){
    ll tg=tag[x];
    tag[x]=-5e18;
    mx[x<<1]=max(mx[x<<1],tg);
    tag[x<<1]=max(tag[x<<1],tg);
    mx[x<<1|1]=max(mx[x<<1|1],tg);
    tag[x<<1|1]=max(tag[x<<1|1],tg);
}
void update(int x){
    mx[x]=max(mx[x<<1],mx[x<<1|1]);
}
void update(int x,int l,int r,ll v,int L,int R){
    if(l<=L&&R<=r){
        mx[x]=max(mx[x],v);
        tag[x]=max(tag[x],v);
        return;
    }
    pushdown(x);
    int mid=L+R>>1;
    if(l<=mid)update(x<<1,l,r,v,L,mid);
    if(r>mid)update(x<<1|1,l,r,v,mid+1,R);
    update(x);
}
ll query(int x,int p,int L,int R){
    if(L==R)return mx[x];
    pushdown(x);
    int mid=(L+R>>1);
    if(p<=mid)return query(x<<1,p,L,mid);
    return query(x<<1|1,p,mid+1,R);
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%lld",a+i);
        a[i]+=a[i-1];
    }
    scanf("%d",&q);
    int TIMES=0;
    while(q--){
        scanf("%d%d",&L,&R);
        for(int i=1;i<=4*n;i++)mx[i]=tag[i]=-5e18;
        for(int i=1;i<=n;i++){
            for(int j=L;j<=R;j++){
                TIMES++;
                if(i-j<0)break;
                update(1,i-j+1,i,a[i]-a[i-j],1,n);
            }
        }
        ull ans=0;
        for(int i=1;i<=n;i++){
            ans^=1ull*i*query(1,i,1,n);
        }
        printf("%llu\n",ans);
    }
    printf("TIMES:%d\n",TIMES);
    return 0;
}