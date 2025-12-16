#include<bits/stdc++.h>
using namespace std;
long long n,q,L,R,a[50005],sum[50005];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(long long i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        cin>>L>>R;
        unsigned long long ans=0;
        long long maxn=-1e13;
        for(long long i=1;i<=n;i++){
            maxn=-1e13;
            for(long long j=max(1ll,i-R+1);j<=i;j++){
                for(long long k=max(i,j+L-1);k<=min(n,j+R-1);k++){
                    maxn=max(maxn,sum[k]-sum[j-1]);
                }
            }
            //cout<<maxn<<" ";
            ans=ans^(i*maxn);
        }
        cout<<ans<<"\n";
    }
    return 0;
}
//我这个超级大暴力真的能拿分吗QwQ
