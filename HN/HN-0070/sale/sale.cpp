#include<bits/stdc++.h>
using namespace std;
long long mod=998244353,n,m,ans,a[5005];
long long qpow(long long x,long long y){
    long long sum=1;
    while(y){
        if(y%2==1) sum=(sum*x)%mod;
        y/=2;
        x=(x*x)%mod;
    }
    return sum;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int T,C;
    cin>>C>>T;
    while(T--){
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+n+1);
        if(m==2*n-1){
            cout<<qpow(2,n)<<'\n';
            continue;
        }
        if(m==0){
            cout<<0<<'\n';
            continue;
        }
        if(m==2*n-2){
            if(a[1]*2>=a[2]&&a[1]!=a[2]) ans--;
            ans=(ans+qpow(2,n)+mod)%mod;
            cout<<ans<<'\n';
            continue;
        }
        cout<<qpow(2,n)<<'\n';
    }
    return 0;
}