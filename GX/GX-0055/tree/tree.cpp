#include<bits/stdc++.h>
using namespace std;
int t,n,m;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        int sum=0;
        for(int i=2;i<=n;i++){
            int x;
            cin>>x;
        }
        for(i=1;i<=n;i++){
            sum+=i;
        }
        cout<<sum<<endl;
    }
    return 0;
}
