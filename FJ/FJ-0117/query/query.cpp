#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll INF=-1e18;
int n,a[50010]; ll sum[50010];
signed main(){
    freopen("query.in","r",stdin),freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;++i)scanf("%d",&a[i]),sum[i]=sum[i-1]+a[i];
    int T; scanf("%d",&T);
    for(int l=1;l<=n;++l){
        for(int r=l;r<=n;++r){
            update(r-l+1,l,r,sum[r]-sum[l-1]);
        }
    }
    while(T--){
        int L,R; scanf("%d%d",&L,&R);
        unsigned ll Ans=0;
        for(int i=1;i<=n;++i){
            ll ans=INF;
            for(int j=L;j<=R;++j){
                for(int k=max(i-j+1,1);k<=i;++k){
                    ans=max(ans,sum[k+j-1]-sum[k-1]);
                }
            }
            Ans^=i*ans;
        }
        printf("%llu\n",Ans);
    }
}