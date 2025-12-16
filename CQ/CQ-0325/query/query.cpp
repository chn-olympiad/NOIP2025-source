#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int a[N],sum[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    int q;
    cin>>q;
    while(q--){
        int L,R;
        cin>>L>>R;
        unsigned long long  ans=0;
        for(int i=1;i<=n;i++){
            int maxx=-1e18;
            for(int len=L;len<=R;len++){
                for(int j=max(1ll,i-len+1);j<=i;j++){
                    int k=j+len-1;
                    maxx=max(maxx,sum[k]-sum[j-1]);
                }
            }
            ans^=1ull*i*maxx;
        }
        cout<<ans<<"\n";
    }
    return 0;
}