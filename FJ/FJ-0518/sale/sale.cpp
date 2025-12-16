#include<bits/stdc++.h>
using namespace std;
typedef long long i64;
const int N=5005;
const int mod=998244353;
i64 n,m,a[N],fac[N],inv[N];
i64 qpow(i64 x,i64 y){
    if(y<0)return 0;
    i64 tot=1;x%=mod;
    while(y){
        if(y&1)tot=tot*x%mod;
        y>>=1;x=x*x%mod;
    }return tot;
}
i64 C(i64 x,i64 y){
    if(x<0 || y<0 || x<y)return 0;
    return fac[x]*inv[x-y]%mod*inv[y]%mod;
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i];
    int op=1;
    for(int i=1;i<=n;i++){
        if(a[i]!=a[1])op=0;
    }
    if(op)return cout<<qpow(2,n)<<'\n',void();
    sort(a+1,a+n+1,[](int x,int y){
        return x>y;
    });i64 ans=0;
    //for(int r=1,l=0,rr=0;r<=n;r++){
        //while(l<r && a[l+1]>=2*a[r])l++;
        //while(rr<r && a[rr]!=a[r])rr++;
        //cerr<<"qwq:"<<l<<' '<<r<<' '<<rr<<'\n';
        for(int i=1,p=1;i<=n;i++){
            while(p<=n && 2*a[p+1]>a[i])p++;
            //[1,p-1] -> m-1
            int ext=m-p,s3=n-p;
            int tt1=p-i,tt2=i-1;
            if(ext<0){
                int x=min(tt1+ext,tt2);
                for(int j=0;j<=x;j++)
                    ans=(ans+qpow(2,s3)*C(tt1,-ext+j)*C(tt2,j)%mod)%mod;
            }else{
                int x=min(tt1,tt2-ext);
                for(int j=0;j<=x;j++)
                    ans=(ans+qpow(2,s3)*C(tt2,ext+j)*C(tt1,j)%mod)%mod;
            }
            cerr<<ans<<'\n';
            //ans=(ans+qpow(s3,2)*C(l+rr-i,ext))%mod;
        //}
    }ans=(ans-qpow(2,n)+mod)%mod;ans=mod-ans;
    cout<<ans<<'\n';cerr<<'\n';
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    //freopen("qwq.out","w",stderr);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    fac[0]=1;
    for(int i=1;i<=5000;i++)fac[i]=fac[i-1]*i%mod;
    inv[5000]=qpow(fac[5000],mod-2);inv[0]=1;
    for(int i=4999;i>=1;i--)inv[i]=inv[i+1]*(i+1)%mod;
    
    //cerr<<C(5,3)<<'\n';
    int id,_;cin>>id>>_;while(_--)solve();
}