#include<bits/stdc++.h>
using namespace std;
int m,n,t,q[100005],ans;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>q[i];
        }
    ans=2*n-1;
    cout<<ans<<"\n";
    }
    return 0;
}
