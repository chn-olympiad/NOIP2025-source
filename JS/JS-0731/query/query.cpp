#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,a[50005],q,b[50005];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        b[i]=a[i]+b[i-1];
    }
    cin>>q;
    while(q--){
        int l,r,ans=0;
        cin>>l>>r;
        for(int i=1;i<=n;i++){
            int o=-2e9;
            for(int j=1;j<=n;j++){
                int l1=i,r1=j;
                if(l1>r1)swap(l1,r1);
                if(r1-l1+1>=l&&r1-l1+1<=r){
                    o=max(o,b[r1]-b[l1-1]);
                }
            }
            ans=ans^(i*o);
        }
        cout<<ans<<endl;
    }
    return 0;
}
