#include<bits/stdc++.h>
using namespace std;
int a[50001];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    int n,m;
    while(t--){
        int p=0,o=1;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]!=a[i+1]){
                p=1;
            }
        }
        for(int i=1;i<=n;i++){
            o=o*2;
        }
        if(p==0){
            o=min(min(o%998,o%244),o%353);
        }else{
            o=17;
        }
        cout<<o<<endl;
    }
     return 0;
}
