#include<bits/stdc++.h>
using namespace std;
#define mod 998244353
#define int unsigned long long
const int N=1e4+10;

int w1[2];
int w2[2];
int w3[2];
int w4[2];
int w5[2];
int a[N];
signed main(){
freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);
int c,t;
int n,m;
cin>>c>>t;
while(t--){
cin>>n>>m;
for(int i=1;i<=n;i++){
cin>>a[i];
}
int ans=pow(2,n);
cout<<(ans%mod);
}
return 0;
}
