#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=15,P=998244353;
struct candy{
    int v,w,id;
    friend bool operator < (const struct candy &x,const struct candy &y){
        if(x.v*2/x.w!=y.v*2/y.w) return x.v*2/x.w>y.v*2/y.w;
        if(x.v!=y.v) return x.v>y.v;
        return x.id<y.id;
    }
}a[N];
int b[N],f[N][25];
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T,n,m;
    scanf("%lld%lld",&c,&T);
    while(T--){
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;++i) scanf("%lld",&b[i]);
        int ans=0;
        for(int i=0;i<(1ll<<n);++i){
            for(int j=1;j<=n;++j){
                a[j].w=((i>>j-1)&1)+1;
                a[j].v=b[j];
                a[j].id=i;
                //printf("%lld ",a[j].w);
            }
            //printf("\n");
            sort(a+1,a+n+1);
            int sum=0,m1=m;
            for(int j=1;j<=n;++j){
                if(m1>=a[j].w){
                    m1-=a[j].w;
                    sum+=a[j].v;
                }
                for(int k=0;k<=m;++k) f[j][k]=0;
            }
            for(int j=1;j<=n;++j){
                for(int k=0;k<=m;++k){
                    f[j][k]=f[j-1][k];
                    if(k>=a[j].w) f[j][k]=max(f[j][k],f[j-1][k-a[j].w]+a[j].v);
                }
            }
            if(sum==f[n][m]) ans++;
            if(ans==P) ans=0;
            //printf("%lld %lld %lld\n",f[n][m],sum,ans);
        }
        printf("%lld\n",ans);
    }
    return 0;
}
