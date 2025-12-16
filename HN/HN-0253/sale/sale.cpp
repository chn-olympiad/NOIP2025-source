#include<bits/stdc++.h>
using namespace std;
int c,n,m,s=1;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c;
    for(int i=1;i<=c;i++){
        cin>>n>>m;
        if(m>=2*n){
            for(int j=1;j<=n;j++){
                s*=2;
            }
            cout<<s%998<<endl;
        }

        else{
            for(int j=1;j<=n*-m;j++){
                s*=2;
            }
            cout<<s%998<<endl;
        }
    }
    return 0;
}
