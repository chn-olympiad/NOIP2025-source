#include <bits/stdc++.h>
#define mem(x) memset(x,0,sizeof(x))
#define int long long
#define endl "\n"
using namespace std;
const int mxn=5e4+10;
const int inf=LONG_LONG_MAX;
const auto mod=18446744073709551616;
int n;
int a[mxn];
int p[mxn];
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        p[i]=p[i-1]+a[i];
    }
    int q;
    cin>>q;
    while(q--){
        int L,R;
        cin>>L>>R;
        auto ans=0;
        bool f=true;
        for(int i=L;i<=R;i++){
            auto k=a[i];
            for(int l=L;l<=i;l++){
                for(int r=R;r>=i;r--){
                    k=max(k,p[r]-p[l-1]);
                }
            }
            if(f){
                ans=(i*k)%mod;
                f=false;
            }
            else{
                ans^=((i*k)%mod);
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
