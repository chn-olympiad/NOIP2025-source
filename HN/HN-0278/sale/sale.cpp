#include<bits/stdc++.h>
using namespace std;
int n,c,t,mon,r,tem=1,ans=1,a,b;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    for(int z=1;z<=t;z++){
        cin>>n;
        for(int i=1;i<=n;i++){
            cin>>a>>b;
        }
        for(int i=1;i<=n;i++){
            ans*=2;
            ans=ans%998244353;
        }
        cout<<ans<<endl;
        fclose(stdin);
        fclose(stdout);
        return 0; 
    } 
}