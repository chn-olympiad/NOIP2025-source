#include<bits/stdc++.h>
using namespace std;
int a[5005];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        a[5005]={0};
        int n,m,anss=1;
        bool tag=true;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            if(a[i]!=a[1]){
                tag=false;
            }
        }
        if(tag==true){
            for(int i=1;i<=n;i++){
                anss*=2;
                anss=anss%998244353;
            }
        }
        cout<<anss;
    }
    return 0;
}
