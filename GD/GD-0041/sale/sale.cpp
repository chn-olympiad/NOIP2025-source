#include <bits/stdc++.h>
#define ll long long
#define vector basic_string
#define pii array<ll,2>
using namespace std;
ll read(){
    ll s=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        s=s*10+(ch-'0');
        ch=getchar();
    }
    return s*f;
}
int c,T,n,m,a[5010],fac[5010],ifac[5010],pw[5010],ans;
const ll mod=998244353;
int power(int a,int b){
    int ans=1;
    for(;b;b>>=1,a=1ll*a*a%mod) if(b&1) ans=1ll*ans*a%mod;
    return ans;
}
int C(int a,int b){
    if(a<b||b<0||a<0) return 0;
    return 1ll*fac[a]*ifac[b]%mod*ifac[a-b]%mod;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read(),T=read();
    while(T--){
        n=read(),m=read();
        for(int i=1;i<=n;i++) a[i]=read()*2;
        for(int i=pw[0]=fac[0]=1;i<=n;i++)
            pw[i]=pw[i-1]*2ll%mod,fac[i]=1ll*fac[i-1]*i%mod;
        ifac[n]=power(fac[n],mod-2);
        for(int i=n;i;i--) ifac[i-1]=1ll*ifac[i]*i%mod;
        ans=pw[n];
        if(m==1){
            printf("%d\n",ans);
            continue;
        }
        ifac[n]=power(fac[n],mod-2);
        for(int i=n;i;i--)
            ifac[i-1]=1ll*ifac[i]*i%mod;
        sort(a+1,a+1+n,greater<int>());
        for(int i=1,l=0;i<=n;i++){
            while(l!=n&&a[l+1]/2>=a[i]) l++;
            for(int j=i-1,r=n+1,res=0;j>l;j--){
                while(r>i+1&&a[r-1]<a[j]-a[i])
                    r--,res=(res+pw[n-r])%mod;
                ans=(ans+mod-1ll*C(i-2,(m-2)-(j-1))*res%mod)%mod;
                if(a[i]!=a[j]) ans=(ans+mod-C(i-2,(m-2)-(j-1)))%mod;
            }
        }
        printf("%d\n",ans);
    }
    return 0;
}