#include<bits/stdc++.h>
constexpr int rSiz=1<<21;
char rBuf[rSiz],*p1=rBuf,*p2=rBuf;
#define gc() (p1==p2&&(p2=(p1=rBuf)+fread(rBuf,1,rSiz,stdin),p1==p2)?EOF:*p1++)
template<class T>void rd(T&x){
    char ch=gc();
    for(;ch<'0'||ch>'9';ch=gc());
    for(x=0;ch>='0'&&ch<='9';ch=gc())
        x=(x<<1)+(x<<3)+(ch^48);
}
constexpr int _=5005,mod=998244353;
void Add(int &x,int y){if((x+=y)>=mod)x-=mod;}
int pw(int x,int y=mod-2){
    for(int v=1;;y>>=1,x=1ll*x*x%mod){
        if(!y)return v;
        if(y&1)v=1ll*v*x%mod;
    }
}
int fac[_],inv[_],pw2[_];
void init(int M){
    fac[0]=pw2[0]=1;
    for(int i=1;i<=M;++i)fac[i]=1ll*fac[i-1]*i%mod,pw2[i]=(pw2[i-1]<<1)%mod;
    inv[M]=pw(fac[M]);
    for(int i=M;i;--i)inv[i-1]=1ll*inv[i]*i%mod;
}
int C(int x,int y){
    if(y<0||y>x)return 0;
    return 1ll*fac[x]*inv[y]%mod*inv[x-y]%mod;
}
int calc(int k,int i){return C(i,k-i);}
int CC,T;
int n,m,a[_],c[_],ans;
void solve(){
    rd(n),rd(m);ans=0;
    for(int i=1;i<=n;++i)rd(a[i]);
    std::sort(a+1,a+n+1,[](int x,int y){return x>y;});
    for(int i=1,j=0;i<=n;++i){
        for(;j<n&&2*a[j+1]>a[i];++j);
        c[i]=j;
    }
    for(int i=1;i<=n;++i){
        int p=n;
        for(int j=1;j<i;++j){
            for(;p>0&&a[p]+a[j]<a[i];--p);
            int v=m-2-2*(i-j-1);
            Add(ans,1ll*calc(v,j-1)*(pw2[n-p]-(a[j]>=a[i]))%mod);
            // printf("i=%d j=%d p=%d v=%d ans=%d\n",i,j,p,v,ans);
        }
        for(int j=i+1;j<=c[i];++j){
            for(;p>0&&a[p]+a[j]<a[i];--p);
            int v=m-2+j-i-1;
            Add(ans,1ll*calc(v,j-2)*(pw2[n-p]-(a[j]>=a[i]))%mod);
            // printf("i=%d j=%d p=%d v=%d ans=%d\n",i,j,p,v,ans);
        }
    }
    ans=(pw2[n]-ans+mod)%mod;
    printf("%d\n",ans);
}
#define fio(x) freopen(x ".in","r",stdin);freopen(x ".out","w",stdout);
int main(){
    fio("sale");
    init(5000);
    rd(CC),rd(T);
    for(;T;--T)solve();
}