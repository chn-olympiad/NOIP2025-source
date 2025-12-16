#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        int ans=0;
        for(int i=2;i<=n;i++){
            int a;
            cin>>a;
            ans=a-1;
        }
        cout<<ans-m+t<<endl;
    }
    return 0;
}
