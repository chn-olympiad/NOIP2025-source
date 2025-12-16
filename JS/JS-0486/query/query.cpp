#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e4+10;
const long long MINN=-2e18;
ll a[N];
__int128 sum[N];
__int128 val[N];
__int128 mod;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n;
    cin>>n;
    __int128 x=1;
    mod=x<<64;
    for(int i=1;i<=n;i++) {
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    int q;
    cin>>q;
    while(q--){
        for(int i=1;i<=n;i++) val[i]=MINN;
        int L,R;
        cin>>L>>R;
        for(int i=L;i<=R;i++){
            for(int x=1;x<=n;x++){
                int y=x+i-1;
                __int128  s=sum[y]-sum[x-1];
                for(int k=x;k<=y;k++) val[k]=max(val[k],s);
            }
        }
        unsigned long long ans=0;
        for(int i=1;i<=n;i++) {
            __int128 tmp=(i*val[i]+mod)%mod;
            ans=ans^tmp;
        }
        cout<<ans<<endl;
    }
    return 0;
}
