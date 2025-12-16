#include <bits/stdc++.h>
using namespace std;
#define int unsigned long long
const int N=5e4+3,mod=(1<<64);
int n,a[N],b[N],sum[N],q,l,r;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
    cin>>q;
    while(q--){
        cin>>l>>r;
        memset(b,0,sizeof b);
        for(int i=1;i<=n;i++){
            for(int j=i+l-1;j<=n&&j<i+r;j++){
                for(int k=i;k<=j;k++) b[k]=max(b[k],sum[j]-sum[i-1]);
            }
        }
        int ans=0;
        for(int i=1;i<=n;i++) ans^=((i*b[i])%mod);
        cout<<ans<<"\n";
    }
    return 0;
}
