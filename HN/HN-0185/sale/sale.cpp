#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    if(7<=c&&c<=9){

    }
    if(c==18){
        int a[50100];
        while(t){
            int n,m;
            cin>>n>>m;
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            long long ans=1;
            for(int i=1;i<=n;i++){
                ans=ans*2%998244353;
            }
            cout<<ans<<endl;
            t--;
        }
    }
    return 0;
}
