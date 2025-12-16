#include<bits/stdc++.h>
using namespace std;
long long  c,t,m,n,a[5005];
bool bo1,bo2;
long long ans;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        bo1=bo2=1;
        for(int i=0;i<n;i++){
            cin>>a[i];
            if(i>=1&&a[i]!=a[i-1]){
                bo1=0;
            }if(a[i]<500000000){
                bo2=0;
            }
        }
        for(int i=0;i<n;i++){
                ans*=2;
                ans=ans%998224353;
        }
        if(bo1&&bo2){
            cout<<ans-1<<endl;
            continue;
        }else{
            cout<<ans-2<<endl;
        }
    }
    return 0;
}
