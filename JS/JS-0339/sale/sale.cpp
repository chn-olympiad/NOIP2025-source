#include <bits/stdc++.h>
using namespace std;
const int N=5e3+5,mod=998244353;
int c,t,n,m,ans=0;
int a[N];
int qpow(int a,int b){
    int res=1;
    while(b){
        if(b%2==1)res=(res*a)%mod;
        a=(a*a)%mod;
        b/=2;
    }
    return res%mod;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        ans=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+1+n);
        if(m==2){
            for(int i=1;i<=n;i++){
                for(int j=i+1;j<=n;j++){
                    int k;
                    if(j==n&&i==n-1){
                        k=n-2;
                    }
                    else if(j==n){
                        k=n-1;
                    }
                    else k=n;
                    if(a[i]+a[j]<a[k]&&a[i]<=(a[k]>>1)&&a[j]>(a[k]>>1)){
                        //cout<<i<<" "<<j<<" "<<k<<endl;
                        ans=(ans+qpow(2,min({i,j,k})-1))%mod;
                    }
                }
            }
            for(int i=1;i<=n;i++){
                int k;
                if(i==n)k=n-1;
                else k=n;
                if(a[i]>(a[k]>>1)&&a[i]<a[k]){
                    ans=(ans+1)%mod;
                }
            }
            cout<<(qpow(2,n)-ans+mod)%mod<<"\n";
        }
    }
    return 0;
}
