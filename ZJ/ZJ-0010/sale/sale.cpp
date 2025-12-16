#include <bits/stdc++.h>
using namespace std;
const int N=5010;
const int Mod=998244353;
typedef long long ll;

int qpow(int x,ll y) {
    int z=1;
    for(;y;y>>=1) {
        if(y&1) z=1ll*z*x%Mod;
        x=1ll*x*x%Mod;
    }
    return z;
}

int T;
int n,m;
int a[N];
int ps[N];
int fac[N<<1],inv[N<<1];
int p2[N];
int ans;

int C(int x,int y) {
    if(x<y || y<0) return 0;
    return 1ll*fac[x]*inv[y]%Mod*inv[x-y]%Mod;
}

int main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%*d%d",&T);
    n=N*2-1;
    fac[0]=1;
    for(int i=1;i<=n;i++) fac[i]=1ll*fac[i-1]*i%Mod;
    inv[n]=qpow(fac[n],Mod-2);
    for(int i=n-1;i>=0;i--) inv[i]=1ll*inv[i+1]*(i+1)%Mod;
    p2[0]=1;
    for(int i=1;i<N;i++) p2[i]=p2[i-1]*2%Mod;
    while(T--) {
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++) scanf("%d",&a[i]);
        sort(a+1,a+1+n),reverse(a+1,a+1+n);
        for(int i=1;i<=n;i++) {
            ps[i]=i;
            while(ps[i]>=1 && a[ps[i]]<a[i]*2) ps[i]--;
        }
        int now=0;
        ans=1;
        for(int i=1;i<=n;i++) ans=2*ans%Mod;
        for(int i=1;i<=n;i++) {
            int j=i+1;
            for(int k=1;k<i;k++) {
                while(j<=n && a[k]<=a[i]+a[j]) j++;
                if(a[k]<a[i]*2 && a[k]>a[i]) {
                    int mm=m-(k-1)-2;
                    ans=(ans+Mod-1ll*C(k-1+i-k-1,mm)*p2[n-j+1]%Mod)%Mod;
                }
            }
        }
        printf("%d\n",ans);
    }
    return 0;
}
//9:57