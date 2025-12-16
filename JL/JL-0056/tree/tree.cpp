#include <bits/stdc++.h>
#define int long long
using namespace std;

int t,n,m,sum=0,ans=0;;
int a[8086],b[8056];
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    for(int T=1;T<=t;T++){
        cin>>n>>m;
        for(int i=1;i<n;i++){
            cin>>a[i];
            b[a[i]]++;
        }
        for(int i=1;i<=8056;i++){
            ans+=b[i]*i;
        }
        for(int i=1;i<=n;i++){
            sum+=i;
        }
        cout<<sum-ans<<"\n";
    }

    return 0;
}
