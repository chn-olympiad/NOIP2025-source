#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=5e4+10;
int n,a[N],q,l,r,sum[N];
ull res;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin>>n;
    for(int i=1;i<=n;++i){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        cin>>l>>r;
        res=0;
        for(int i=1;i<=n;++i){
            ll mx=-1e18;
            for(int len=l;len<=r;++len){
                for(int ll=max(1,i-len+1);ll<=min(n-len+1,i);++ll){
                    int rr=ll+len-1;
                    mx=max(mx,1ll*(sum[rr]-sum[ll-1]));
                    // cout<<ll<<" "<<rr<<" "<<sum[rr]-sum[ll-1]<<" sum\n";
                }
            }
            res^=1ull*mx*i;
            // cout<<mx<<"\n";
        }
        // cout<<"\n";
        cout<<res<<"\n";
    }
    return 0;
}