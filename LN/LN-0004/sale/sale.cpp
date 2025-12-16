#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mo=998244353;
int test,T,n,m,pos,a[N],p[N],fac[N],inv[N],ans;
int read(){
    int k=0;
    char ch=getchar();
    while(ch<'0'||ch>'9')
        ch=getchar();
    while(ch>='0'&&ch<='9')
        k=k*10+ch-'0',ch=getchar();
    return k;
}
bool cmp(int x,int y){
    return x>y;
}
int qpow(int x,int y){
    int res=1;
    while(y){
        if(y&1)
            res=res*x%mo;
        x=x*x%mo;
        y=y>>1;
    }
    return res;
}
int C(int n,int m){
    if(n<m||m<0) return 0;
    return fac[n]*inv[m]%mo*inv[n-m]%mo;
}
int query(int x,int y){
    int res=0;
    for(int i=max(0ll,m-2-x-y);i<=min(x,m-2-x);i++)
        res=(res+C(x,i)*C(y,m-2-i-x))%mo;
    return res;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    test=read(),T=read();
    p[0]=1,fac[0]=1,inv[0]=1;
    for(int i=1;i<=N-5;i++){
        p[i]=p[i-1]*2%mo;
        fac[i]=fac[i-1]*i%mo;
        inv[i]=qpow(fac[i],mo-2);
    }
    while(T--){
        n=read(),m=read();
        for(int i=1;i<=n;i++)
            a[i]=read();
        if(m==1){
            printf("%lld\n",p[n]);
            continue;
        }
        sort(a+1,a+1+n,cmp);
        for(int i=1;i<=min(m+1,n);i++){
            pos=n+1;
            for(int j=i+1;j<=n;j++){
                if(a[i]/2>=a[j])
                    break;
                if(a[i]!=a[j]){
                    while(a[j]+a[pos-1]<a[i])
                        pos--;
                    if(a[j]+a[pos]>=a[i])
                        continue;
                    if((i-1)*2+(j-i-1)>=m-2)
                        ans=(ans+query(i-1,j-i-1)*p[n-max(j+1,pos)+1])%mo;
                }
            }
        }
        ans=(p[n]-ans+mo)%mo;
        printf("%lld\n",ans);
        ans=0;
        for(int i=1;i<=n;i++)
            a[i]=0;
    }
    return 0;
}