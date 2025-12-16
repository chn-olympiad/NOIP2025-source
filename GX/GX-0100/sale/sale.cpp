#include<bits/stdc++.h>
using namespace std;
const int N=998244353;
int c,t,n,m;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    int tmp,ans=1,ans2=1;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>tmp;
        for(int i=m+1;i<=n;i++) {ans*=(i%N); ans2*=(i-m)%N; ans%=N; ans2%=N;}
        cout<<ans/ans2<<endl;
    }
    return 0;
}

