#include<bits/stdc++.h>
using namespace std;
constexpr int N=5e4+5;
int a[N],val[N],sum[N];
int n,q;
using ull=unsigned long long;
using ll=long long;
int main(){
    cin.tie(0)->sync_with_stdio(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)sum[i]=a[i]+sum[i-1];
    cin>>q;
    while(q--){
        int L,R;
        cin>>L>>R;
        ull res=0;
        for(int i=1;i<=n;i++){
            ull ans=-2e18;
            for(int j=L;j<=R;j++){
                for(int k=max(1,i-j+1);k<=i;k++){
                    ans=max(ans,(ull)sum[k+j-1]-sum[k-1]);
                }
            }
            res^=(i*ans);
        }
        cout<<res<<'\n';
    }
}
