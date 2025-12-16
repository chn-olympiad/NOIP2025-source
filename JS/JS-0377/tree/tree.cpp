#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t,n,m,f;
    cin>>t;
    while(t--){
       cin>>n>>m;
       if(m<=2){
            for(int i=1;i<=n-1;i++){
                cin>>f;
            }
            if(n==1) cout<<1<<endl;
            else cout<<n+1<<endl;
       }
    }
    return 0;
}


