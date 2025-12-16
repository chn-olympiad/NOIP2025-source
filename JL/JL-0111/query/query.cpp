#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=50010;
int n,q;
int a[N];
int ans[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
    cin>>q;
    while(q--){
        int l,r;
        scanf("%lld%lld",&l,&r);
        memset(ans,0,sizeof ans);
        for(int len=l;len<=r;len++){
            for(int i=1;i<=n-len+1;i++){
                int sum=0;
                for(int j=i;j<=i+len-1;j++) sum+=a[j];
                for(int j=i;j<=i+len-1;j++) ans[j]=max(ans[j],sum);
            }
        }
        int rans=0;
        for(int i=1;i<=n;i++) rans^=(i*ans[i]);
        printf("%lld\n",rans);
    }
    return 0;
}
