#include<bits/stdc++.h>
using namespace std;
const int N=5112,mod=998244353;
long long T,t,n,m;
long long a[N];
long long qpow(long long x,long long p){
    long long res=1;
    if(p<0) return 0;
    while(p>0){
        if(p&1) res=res*x%mod;
        x=x*x%mod;
        p>>=1;
    }
    return res;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>T>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)   cin>>a[i];
        if(T==18){
            long long f[N]={1};
            for(int i=1;i<=n;i++)   f[i]=f[i-1]*i%mod;
            if(m%2==1){
                long long k=2,res=0;
                while(k<n){
                    res=(res+(f[n]/(f[k]*f[n-k]%mod))%mod)%mod;
                    k+=2;
                }
                cout<<qpow(2,n)-res;
            }
            else{
                long long k=1,res=0;
                while(k<n){res=(res+(f[n]/(f[k]*f[n-k]%mod))%mod)%mod;k+=2;}
                cout<<qpow(2,n)-res;
            }
            continue;
        }
        sort(a+1,a+1+n);
        if(m==2){
            long long mxc=0,hlc=0,i=n,xiuzheng=0;
            while(a[i]==a[n])   mxc++,i--;
            while((float)a[i]>(float)a[n]/2.0)  hlc++,i--;
            for(int i=n-mxc-hlc+1;i<=n-mxc;i++){
                long long t=0,j=n-mxc-hlc;
                while(a[j]+a[i]>=a[n])  t++,j--;
                xiuzheng=(xiuzheng+qpow(2,t-1)*qpow(2,n-mxc-hlc-t))%mod;
            }
            cout<<((((qpow(2,mxc)-1)*qpow(2,n-mxc)%mod+qpow(2,n-mxc))-qpow(2,n-mxc-hlc)*hlc%mod)+xiuzheng)%mod<<endl;
        }
    }
    return 0;
}
/*
ba wo mai le suan le
mang cai you ren chong lang xie "sail"
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
RP++
*/
