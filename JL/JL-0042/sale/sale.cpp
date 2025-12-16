#include<bits/stdc++.h>
using namespace std;

int yj[10000],n,m,t,a,b,c,csd=2;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>csd>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>yj[i];
        }
        csd=1;
        for(int i=1;i<=n;i++){
           csd*=2;
        }
        cout<<csd<<endl;
    }
    return 0;
}
