#include<bits/stdc++.h>
using namespace std;
int n,a[50010],q;
long long ans,N=4611686018427387904;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    cin>>q;

    while(q--){
            ans=0;
        int L,R;
        cin>>L>>R;
        ans=(L*a[L]);
        if(ans<0) {ans/=4; ans+=N; ans*=4;}
    cout<<ans<<endl;
    }
    return 0;
}
