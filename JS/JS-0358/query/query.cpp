#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,a[50005],q,l,r,sum[50005];
unsigned long long ans;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&n);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        sum[i]=sum[i-1]+a[i];
    }
    scanf("%lld",&q);
    for(int i=1;i<=q;i++){
        ans=0;
        scanf("%lld%lld",&l,&r);
        for(int j=1;j<=n;j++){
            int maxx=-1e16;
            for(int k=l;k<=r;k++){
                for(int t=max((int)1,j-k+1);t<=min(j,n-k+1);t++){
                    maxx=max(maxx,sum[t+k-1]-sum[t-1]);
                }
            }
            ans=ans^(j*maxx);
        }
        printf("%llu\n",ans);
    }
    return 0;
}