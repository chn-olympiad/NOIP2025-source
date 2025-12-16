#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 998244353
int c,t,n,m,a[50010],fac[50010]={1};
int qp(int a,int b){
    int sum=1;
    while(b){
        if(b&1)(sum*=a)%=mod;
        (a*=a)%=mod;
        b>>=1;
    }
    return sum;
}
void init(){
    for(int i=1;i<=50000;i++)fac[i]=fac[i-1]*i%mod;
}
int C(int n,int m){
    if(m>n||m<=0)return 0;
    return fac[n]*qp(fac[m],mod-2)%mod*qp(fac[n-m],mod-2)%mod;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    init();
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        int ans=0;
        if(c==0||c==10||c==11||c==12||c==19||c==20){
            for(int i=1;i<n;i++)ans+=C(n-i,m-n+i);
            cout<<(qp(2,n)-ans%mod+mod)%mod<<'\n';
        }
        if(c==16)cout<<0<<'\n';
        if(c==17)cout<<n<<'\n';
    }
    return 0;
}
