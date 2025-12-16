#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
int n,m;
int mod=998244353;
ll poww(int b){
    int ans=1;
    int a=2;
    while(b){
        if(b&1){
            ans*=a;
            ans%=mod;
        }
        a*=a;
        a%=mod;
        b>>=1;
    }
    return ans%mod;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        cout<<poww(n)<<'\n';
    }
    return 0;
}