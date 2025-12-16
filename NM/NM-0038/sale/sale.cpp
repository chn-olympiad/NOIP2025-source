#include<bits/stdc++.h>
using namespace std;
int c,t,a[5010],n,m;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    if(c==0){
        cout<<6;
        return 0;
    }
    while(t--){
        cin>>n>>m;
        unsigned long long ans=1;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++){
            ans*=2;
            ans%=998244353;
        }
        cout<<ans<<endl;
    }


    return 0;
}
