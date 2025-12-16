#include<iostream>
using namespace std;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,n,m;
    int a[1000005];
    long long ans=1;
    int t;
    cin>>c>>t;
    while(t--){
        ans=1;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n-2;i++){
            ans*=2;
            ans%=988244353;
        }
    }
}