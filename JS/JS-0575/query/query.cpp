#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
int n,m,q[50005];
ll a[50005],mn[50005][16],b[50005];
ll query(int l,int r){
    if(l>r)return 1e18;
    int k=__lg(r-l+1);
    return min(mn[l][k],mn[r-(1<<k)+1][k]);
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++)scanf("%lld",&a[i]),a[i]+=a[i-1],mn[i][0]=a[i];
    for(int j=1;j<16;j++)for(int i=0;i+(1<<j)-1<=n;i++)mn[i][j]=min(mn[i][j-1],mn[i+(1<<j-1)][j-1]);
    scanf("%d",&m);
    while(m--){
        int l,r;
        scanf("%d%d",&l,&r);
        for(int i=1;i<=n;i++)b[i]=a[i]-query(max(0,i-r),i-l);
        ull ans=0;
        int ql=1,qr=0;
        for(int i=1;i<=n;i++){
            if(i+l-1<=n){
                while(ql<=qr && b[q[qr]]<b[i+l-1])qr--;
                q[++qr]=i+l-1;
            }
            if(q[ql]==i-1)ql++;
            ll res=b[q[ql]];
            for(int j=i+l;j<i+r && j<=n;j++)res=max(res,a[j]-query(max(0,j-r),i-1));
            ans^=(ull)res*i;
        }
        printf("%llu\n",ans);
    }
}
