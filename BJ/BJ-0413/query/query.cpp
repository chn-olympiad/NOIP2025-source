#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m,a[50010],sum[50010];
unsigned long long sq[70];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    sq[0]=1;
    for(int i=1;i<=64;i++){
        sq[i]=sq[i-1]*2;

    }
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>m;
    while(m--){
        int l,r;
        unsigned long long ans=0;
        cin>>l>>r;
        for(int i=1;i<=n;i++){
            int mx=-1e18;
            for(int len=l;len<=r;len++){
                for(int j=max(1ll,1+i-len);j<=i;j++){
                    int k=j+len-1;
                    mx=max(mx,sum[k]-sum[j-1]);
                }
            }
            ans^=(mx*i);
        }
        if(ans>=0)
            cout<<ans<<"\n";
        else
            cout<<sq[63]*2-ans<<"\n";
    }
    return 0;
}
