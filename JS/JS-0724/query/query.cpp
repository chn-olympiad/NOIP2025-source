#include <bits/stdc++.h>
using namespace std;
long long a[50005],sum[50005];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int n;cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
    int q;cin>>q;
    unsigned long long k,t;
    while(q--){
        int L,R;cin>>L>>R;
        t = 0;
        for(int i=1;i<=n;i++){
            long long Max = -1e18;
            for(int l=1;l<=i;l++){
                for(int r=max(i,l+L-1);r<=min(n,l+R-1);r++){
                    Max = max(Max,sum[r]-sum[l-1]);
                }
            }
            k = i*Max;
            t^=k;
        }
        cout<<t<<'\n';
    }
    return 0;
}