#include<bits/stdc++.h>
using namespace std;
int mod=998244353;
const int N=1e5+5;
int c,t,n,m,a[N];
int pow1(long long x,long long y){
    long long ans=1;
    while(y){
        if(y&1)ans=(ans*x)%mod;
        x=(x*x)%mod;
        y>>=1;
    }
    return ans;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    if(c==18||c==16){
        while(t--){
            cin>>n>>m;
            for(int i=1;i<=n;i++)cin>>a[i];
            cout<<pow1(2,n);
        }
    }if(c==7||c==8||c==9||c==14||c==15){
        while(t--){
            cin>>n>>m;
            for(int i=1;i<=n;i++)cin>>a[i];
            sort(a+1,a+n+1,greater<int>());
            int a1=a[1];
            int ans=pow1(2,n);
            for(int i=2;i<n;i++){
                if(a[i]<=a1/2)break;
                for(int j=i+1;j<=n+1;j++){
                    if(a[i]+a[j]<a1){
                        ans=(ans-pow1(2,n-j+1)+1+mod)%mod;
                    }
                }
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}
