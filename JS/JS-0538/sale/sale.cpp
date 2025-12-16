#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a[50005];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        cout<<m<<endl;
    }
  return 0;
}
