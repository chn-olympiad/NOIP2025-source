#include<bits/stdc++.h>
using namespace std;




int main(){
    int n,m,c,t;
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    cin>>c>>t;
    while(t--){
            cin>>n>>m;
            int a;
            for(int i=1;i<=n;i++){
                cin>>a;
            }

            if(m<=n) cout<<1<<endl;
            else if(m>=2*n) cout<<pow(2,n);
            else cout<<pow(2,m-n);

    }



    return 0;
}
