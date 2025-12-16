#include<bits/stdc++.h>
using namespace std;
int n,m;


int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int T;
    cin>>T;
int t;
cin>>t;
while(t--){
    int a,cnt=1;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a;
        cnt*=2;
        cnt=cnt%998244353;
    }
    cout<<cnt<<endl;
}
return 0;
}
