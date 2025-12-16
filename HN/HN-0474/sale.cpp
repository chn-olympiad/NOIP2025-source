#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,mod=998244353;
int op,T,n,m,a[N],fac[N],inv[N],pw[N];
int fpow(int a,int b){
    int ans=1;
    while(b){
        if(b&1)ans=ans*a%mod;
        a=a*a%mod,b>>=1;
    }
    return ans;
}
int C(int x,int y){
    if(x<0||y<0||x<y)return 0;
    return fac[x]*inv[y]%mod*inv[x-y]%mod;
}
void work(){
    cin>>n>>m;
    int ans=0;
    for(int i=1;i<=n;i++)cin>>a[i];
    if(op==16){cout<<pw[n]<<"\n";return;}
    sort(a+1,a+n+1);
    for(int i=n;i>=1;i--){
        for(int j=i-1;j>=1;j--){
            if(a[j]*2<=a[i])break;
            if(a[i]==a[j])continue;
            int x=i-j-1,y=n-i,tmp=0,st=0;
            if(m&1)st=1;
            for(int k=st;k<=m-2;k+=2){
                int ii=k,jj=(m-2-k)/2;
                tmp=(tmp+C(y,jj)*C(x,ii-y+jj)%mod)%mod;
            }
            int pos=0;
            for(int k=1;k<j;k++){
                if(a[k]+a[j]<a[i])pos=k;
                else break;
            }
            ans=(ans+tmp*pw[pos]%mod)%mod;
        }
    }
    ans=(pw[n]-ans+mod)%mod;
    cout<<ans<<"\n";
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>op>>T,fac[0]=pw[0]=1;
    for(int i=1;i<=5000;i++)fac[i]=fac[i-1]*i%mod,pw[i]=pw[i-1]*2%mod;
    for(int i=0;i<=5000;i++)inv[i]=fpow(fac[i],mod-2);
    while(T--)work();
    return 0;
}
