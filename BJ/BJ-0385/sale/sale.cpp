#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    unsigned long long mod=998244353;
    cin>>c>>t;
    while(t--){
        unsigned long long a[10001];
        int n,m;
        cin>>n>>m;
        cin>>a[0];
        for(int i=1;i<n;i++){
            cin>>a[i];
        }
        unsigned long long ans=1;
        for(int i=0;i<n;i++){
            ans=(ans*2)%mod;
        }
        cout<<ans%mod<<endl;
    }
    return 0;
}
