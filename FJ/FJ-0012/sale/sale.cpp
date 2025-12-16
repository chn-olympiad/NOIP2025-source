//thx i'm []
#include<bits/stdc++.h>
#define MX 5005
#define int long long
using namespace std;int read();
const int mod=998244353;
int n,m,a[MX],frc[MX*2],inv[MX*2],qp[MX*2];
bool cmp(int i,int j){
    return i>j;}
int qpow(int x,int y){
    int z=1;while(y){
        if(y&1) z=z*x%mod;
        x=x*x%mod,y>>=1;
    }return z;
}
void Init(int o){
    frc[0]=inv[0]=frc[1]=inv[1]=qp[0]=1,qp[1]=2;
    for(int i=2;i<=o;i++){
        frc[i]=frc[i-1]*i%mod;qp[i]=qp[i-1]*2%mod;
        inv[i]=inv[i-(mod%i)]*(mod/i+1)%mod;
    }
    for(int i=2;i<=o;i++)
        inv[i]=inv[i-1]*inv[i]%mod;
}
int C(int x,int y){
    if(x<0 || y<0 || x<y) return 0;
    return frc[x]*(inv[y]*inv[x-y]%mod)%mod;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    Init(MX*2-2);
    read();int T=read();while(T--){
        n=read();m=read();a[n+1]=0;
        for(int i=1;i<=n;i++){
            a[i]=read();}
        if(m==1){
            int res=qpow(2,n);
            printf("%lld\n",res);
            continue;
        }
        sort(a+1,a+1+n,cmp);
        int res=0,st=1;
        for(int i=n;i>=2;i--){
            if(i<n) st+=qp[n-i-1];
            int cl=m-1,cwt=st,id=i+1;
            for(int j=1;j<i;j++){
                cl--;
                if(a[j]>=a[i]*2) continue;
                if(a[j]<=a[i]) break;
                //cout<<i<<' '<<j<<' '<<cal<<'\n';
                while(a[i]+a[id]>=a[j]){
                    cwt-=qp[n-id];id++;}
                //cout<<id<<'\n';
                res=(res+C(i-2,cl)*(cwt%mod))%mod;
                    /*for(int k=i+1;k<=n+1;k++){
                        if(a[i]+a[k]>=a[j]) continue;
                        int mul=cal*qp[max(0ll,n-k)]%mod;
                        cout<<"--> "<<k<<' '<<mul<<'\n';
                        res=(res+mul)%mod;
                    }*/
            }
        }
        res=(qpow(2,n)+mod-res)%mod;
        printf("%lld\n",res);
        //break;
    }
    return 0;
}
int read(){
    int Ca=0,Cf=1;char Cr=' ';
    while(Cr<'0' || Cr>'9'){Cr=getchar();if(Cr=='-'){Cf=-Cf;}}
    while(Cr>='0' && Cr<='9'){Ca=Ca*10+(Cr-'0');Cr=getchar();}
    return Ca*Cf;
}
