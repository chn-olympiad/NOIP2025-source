#include<bits/stdc++.h>
using namespace std;
const long long N=1998244353;
int x[99999];
int n,c,t,m;
int main(){
freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);
long long ans=1;
cin>>c>>t;
cin>>n>>m;
for(int i=1;i<=n;i++){
    cin>>x[i];
}
   for(int i=1;i<=n;i++){
    ans=ans*2;
    if(ans>N)ans=ans%N;
   }
    cout<<ans;
return 0;
}


