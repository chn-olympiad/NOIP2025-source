#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;

unsigned long long INF=LONG_LONG_MAX;
int n,a[N],ma[N],q,l,r,b[N];

signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    INF=INF*2+1;
    scanf("%lld",&n);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        b[i]=a[i]+b[i-1];
    }
    scanf("%lld",&q);
    while(q--){
        scanf("%lld%lld",&l,&r);
        for(int i=1;i<=n;i++) ma[i]=-1e18;
        for(int i=1;i<=n-l+1;i++){
            int mma=-1e18;
            for(int j=min(i+r-1,n);j>=i+l-1;j--){
                mma=max(mma,b[j]-b[i-1]);
                ma[j]=max(ma[j],mma);
            }
            for(int j=i+l-2;j>=i;j--){
                ma[j]=max(ma[j],mma);
            }
        }
        unsigned long long ans=0;
        for(int i=1;i<=n;i++){
            ma[i]*=i;
            if(ma[i]<0){
                unsigned long long x=-ma[i];
                x=INF-x+1;
                ans^=x;
            }else{
                ans^=ma[i]*1ull;
            }
        }
        cout<<ans<<"\n";
    }

    return 0;
}
