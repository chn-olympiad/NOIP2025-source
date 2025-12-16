#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
typedef unsigned long long ull;
typedef long long ll;
ull mod=1ull<<63;
ll n,a[N],sum[N],ans[N];
ll q,L,R;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(ll i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        for(ll i=1;i<=n;i++) ans[i]=-1e18;
        cin>>L>>R;
        for(ll l=1;l<=n;l++){
            for(ll r=l+L-1;r<=min(n,l+R-1);r++){
                //cout<<l<<' '<<r<<'\n';
                ll val=sum[r]-sum[l-1];
                //cout<<sum[r]<<' '<<sum[l-1]<<'\n';
                for(ll k=l;k<=r;k++) ans[k]=max(ans[k],val);
            }
        }
        for(ll i=1;i<=n;i++){
            //cout<<ans[i]<<' '<<i<<'\n';
            ans[i]*=i;
            while(ans[i]<0) ans[i]+=mod;
        }
        ll res=0;
        for(ll i=1;i<=n;i++){
            res=res ^ ans[i];
        }
        cout<<res<<'\n';
    }
    return 0;
}
