#include<bits/stdc++.h>
using namespace std;
#define N 50010
#define int long long
#define mod 998244353
int c,t,n,m,a[N];
int ksm(int x,int k){
    int sum=1;
    while(k){
        if(k%2){
            sum=(sum*x)%mod;
        }
        k/=2;
        x=(x*x)%mod;
    }
    return sum;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int i,j;
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(i=1;i<=n;i++){
            cin>>a[i];
        }
        cout<<ksm(2,n)<<endl;
    }
    return 0;
}