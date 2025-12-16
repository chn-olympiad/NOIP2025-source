#include<bits/stdc++.h>
using namespace std;
const long long inf=0x3f3f3f3f;
long long n,q,L,R,a[50010],sum[50010],tr[200010],lzy[200010];
unsigned long long ans;
long long read(){
    long long x=0,p=1;char ac=getchar();
    while(ac!='-' && (ac<'0' || ac>'9')) ac=getchar();
    if(ac=='-') p=-1,ac=getchar();
    while(ac>='0' && ac<='9') x=x*10+ac-'0',ac=getchar();
    return x*p;
}
void push_down(long long id){
    lzy[id*2]=max(lzy[id*2],lzy[id]),lzy[id*2+1]=max(lzy[id*2+1],lzy[id]);
    tr[id]=max(tr[id],lzy[id]),lzy[id]=-inf;
}
void update(long long id,long long l,long long r,long long x,long long y,long long k){
    if(x<=l && r<=y){lzy[id]=max(lzy[id],k);return ;}
    long long mid=(l+r)/2;
    if(x<=mid) update(id*2,l,mid,x,y,k);
    if(y>mid) update(id*2+1,mid+1,r,x,y,k);
    return ;
}
void change(long long id,long long l,long long r,long long x,long long k){
    if(l==r){tr[id]=max(tr[id],max(lzy[id],k)),lzy[id]=-inf;return ;}
    long long mid=(l+r)/2;
    if(x<=mid) change(id*2,l,mid,x,k);
    else change(id*2+1,mid+1,r,x,k);
}
long long query(long long id,long long l,long long r,long long x){
    if(l==r){tr[id]=max(tr[id],lzy[id]),lzy[id]=-inf;return tr[id];}
    push_down(id);
    long long mid=(l+r)/2,ans=-inf;
    if(x<=mid) ans=query(id*2,l,mid,x);
    else ans=query(id*2+1,mid+1,r,x);
    return ans;
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(long long i=1;i<=n;i++)
        a[i]=read(),sum[i]=sum[i-1]+a[i];
    q=read();
    while(q--){
        L=read(),R=read(),ans=0;
        for(long long i=1;i<=4ll*n;i++)
            tr[i]=lzy[i]=-inf;
        for(long long i=1;i<=n;i++)
            for(long long j=i+L-1;j<=min(i+R-1,n);j++)
                update(1,1,n,i,j,sum[j]-sum[i-1]);
                // if(a[j]>0) update(1,1,n,i,j,sum[j]-sum[i-1]);
                // else change(1,1,n,j,sum[j]-sum[i-1]);
        for(long long i=1;i<=n;i++)
            ans^=(i*query(1,1,n,i));
        // for(long long i=1;i<=n;i++)
            // printf("%lld ",query(1,1,n,i));
        // printf("\n");
        printf("%llu\n",ans);
    }
    return 0;
}