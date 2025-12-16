#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,ans;
const int M=998244353;
int p(int n){
    int ans=2;
    for(int i=1;i<n;i++){
        ans=ans%M*2%M;
    }
    return ans%M;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    for(int i=0;i<t;i++){
        cin>>n>>m;
        for(int i=0;i<n;i++){
            int a;cin>>a;
        }
        ans=p(n);
        ans%=M;
        cout<<ans<<endl;
    }
    return 0;
}
