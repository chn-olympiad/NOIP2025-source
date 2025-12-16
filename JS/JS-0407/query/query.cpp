#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=50010;
const int mod=(1<<31);
int n,q,L,R,a[N];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","W",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    cin>>q;
    while(q--){
        cin>>L>>R;
        int ans=1;
        for(int i=1;i<=n;i++){
            int res=0;
            for(int j=max(1*1ll,i-L+1);j<=max(1*1ll,i-L+1)+L-1;j++){
                res=max(res,a[j]);
            }
            ans^=(res*i)%mod;
        }
        cout<<ans<<endl;
    }
    return 0;
}