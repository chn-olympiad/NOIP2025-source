#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=50005;
int n,q,a[N],sum[N],s[70];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    s[0]=1;
    for(int i=1;i<=64;i++){
        s[i]=s[i-1]*2;
    }
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>q;
    if(q==1){
        int l,r;
        cin>>l>>r;
        int ans=0;
        for(int i=l;i<=r;i++){
            for(int j=l;j<=n;j++){
                ans=max(ans,sum[j]-sum[j-i-1]);
            }
        }
        int an=0;
        for(int i=1;i<=n;i++){
            an=(an^(i*ans))%s[64];
        }
    }
    return 0;
}
