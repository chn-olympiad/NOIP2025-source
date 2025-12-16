#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n,a[50005];
ll sum[50005];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
    int q;
    cin>>q;
    while(q--){
        int L,R;
        cin>>L>>R;
        unsigned long long ans=0;
        for(int i=1;i<=n;i++){
            ll k=LONG_LONG_MIN;
            for(int l=1;l+L-1<=n&&l<=i;l++){
                for(int r=max(l+L-1,i);r<=min(n,l+R-1);r++){
                    if(i<l||i>r) continue;
                    k=max(k,sum[r]-sum[l-1]);
                }
            }
            k*=i;
            unsigned long long K=k;
            if(k<0){
                K=-k;
                K=(unsigned long long)(9223372036854775808)-K;
                K+=(unsigned long long)(9223372036854775808);
            }
            ans^=K;
        }
        cout<<ans<<'\n';
    }
    return 0;
}