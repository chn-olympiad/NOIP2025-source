#include<bits/stdc++.h>
using namespace std;
typedef uint32_t u32;
typedef uint64_t u64;
constexpr int N=5e3+5,P=998244353;

int n,m;
u32 a[N],inv[N],fac[N],ifac[N],pw[N];

void solve(){
    scanf("%d%d",&n,&m);
    for(int i=0;i<n;i++)scanf("%u",a+i);
    sort(a,a+n,greater<int>());
    a[n]=-1;
    int j=0,lim=0;
    u32 ans=0;
    for(int i=1;i<n;i++){
        if(a[i]!=a[i-1])lim=i;
        while(j<n&&a[j]>=(a[i]<<1))j++;
        int p2=i+1;
        // u32 val=0;
        __uint128_t val=0;
        for(int p1=j,rp1=min(lim,m-1);p1<rp1;p1++){
            while(a[i]+a[p2]>=a[p1])p2++;
            if(m-p1<=i+1)val=(val+(u64)ifac[m-2-p1]%P*ifac[i+1-m+p1]%P*pw[n-p2]);
        }
        ans=(ans+val%P*fac[i-1])%P;
    }
    printf("%d\n",(int)((pw[n]-ans+P)%P));
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    inv[0]=inv[1]=fac[0]=ifac[0]=pw[0]=1;
    for(int i=2;i<N;i++)inv[i]=(u64)(P-P/i)*inv[P%i]%P;
    for(int i=1;i<N;i++)fac[i]=(u64)fac[i-1]*i%P,ifac[i]=(u64)ifac[i-1]*inv[i]%P,pw[i]=pw[i-1]*2%P;
    int T; scanf("%*d%d",&T);
    while(T--)solve();
    return 0;
}