#include<bits/stdc++.h>
using namespace std;
const long long mod=LLONG_MAX;
int n,q;
int a[100005],sum[100005],mx[200005];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
    cin>>q;
    while(q--){
        int l,r;cin>>l>>r;
        long long ans=0;
        for(int i=1;i<=n-r+1;i++){
            for(int j=l;j<=r;j++){
                for(int k=i;k<=i+j-1;k++) mx[k]=max(mx[k],sum[i+j-1]-sum[i-1]);
            }
        }
        for(int i=1;i<=n;i++){
            ans^=i*mx[i]%mod;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
