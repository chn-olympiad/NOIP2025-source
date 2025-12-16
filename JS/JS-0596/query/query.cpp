#include <bits/stdc++.h>
using namespace std;

const int N=5e4+5,Q=230;
typedef long long ll;
typedef unsigned long long ull;

int n,q,L[N],R[N],bl[N],len;
ll fil[N],b[N];
ll sum[N];

void update(int l,int r,ll v){
    if(bl[l]==bl[r]){
        for(int i=l;i<=r;++i) b[i]=max(b[i],v);
    }
    else{
        for(int i=l;i<R[bl[l]];++i) b[i]=max(b[i],v);
        for(int i=bl[l]+1;i<bl[r];++i) fil[i]=max(fil[i],v);
        for(int i=L[bl[r]];i<=r;++i) b[i]=max(b[i],v);
    }
}

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;++i) scanf("%lld",&sum[i]),sum[i]+=sum[i-1];
    len=sqrt(n);
    for(int i=1;i<=n;++i){
        bl[i]=(i-1)/len+1;
        if(!L[bl[i]]) L[bl[i]]=i;
        R[bl[i]]=i;
    }
    scanf("%d",&q);
    while(q--){
        int l,r;
        scanf("%d%d",&l,&r);
        for(int i=1;i<=n;++i) b[i]=LLONG_MIN, fil[i]=LLONG_MIN;
        for(int d=l;d<=r;++d){
            for(int i=1;i+d-1<=n;++i){
                update(i,i+d-1,sum[i+d-1]-sum[i-1]);
            }
        }
        ull ans=0;
        for(ull i=1;i<=n;++i) ans^=i*(ull)max(fil[bl[i]],b[i]);
        printf("%llu\n",ans);
    }
    return 0;
}
