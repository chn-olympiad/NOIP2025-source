#include<bits/stdc++.h>
#define afor(i,x,y) for(int i=(x);i<=(y);i++)
#define bfor(i,x,y) for(int i=(x);i>=(y);i--)
using namespace std;
typedef long long ll;
constexpr int N=5e4+10;
constexpr int mod=998244353;
int Id,T,n,m,fac[N],ifac[N];
struct rec{
    int x,id;
    bool operator<(rec a) {
        if(x==a.x) return id<a.id;
        return x>a.x;
    }
} a[N];
int qpow(int a,int b) {
    int ans=1;
    for(;b;a=(ll)a*a%mod,b>>=1) if(b&1) ans=(ll)ans*a%mod;
    return ans;
}
int binom(int n,int m) {
    if(n<0||m<0||m>n) return 0;
    return (ll)fac[n]*ifac[m]%mod*ifac[n-m]%mod;
}
int main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    fac[0]=1;
    afor(i,1,5000) fac[i]=(ll)fac[i-1]*i%mod;
    ifac[5000]=qpow(fac[5000],mod-2);
    bfor(i,4999,0) ifac[i]=(ll)ifac[i+1]*(i+1)%mod;
    scanf("%d%d",&Id,&T);
    while(T--) {
        scanf("%d%d",&n,&m);
        afor(i,1,n) scanf("%d",&a[i].x),a[i].id=i;
        sort(a+1,a+n+1);
        int all=1;
        afor(i,1,n) all=2ll*all%mod;
        if(n==1) printf("1\n");
        // else if(n<=300) {
        //     a[n+1]={(int)1e9,n+1};
        //     int ans=0;
        //     afor(i,1,n) afor(j,i+1,n+1) afor(k,1,n)
        //         if(a[k].x>2*a[i].x&&a[k].x<=2*a[j].x&&k!=i&&k!=j) {
        //             // if(k>j) ans=(ans+binom(i-1,))%mod;
        //         }
        // }
        else if(Id==18) printf("%d\n",all);
        else if(m==2) {
            if(n==2) {
                if(2*a[1].x>a[2].x) printf("3\n");
                else printf("4\n");
                continue;
            }
            int l=3,r=n,k1=n+1,k2=n+1;
            while(l<=r) {
                int mid=(l+r)>>1;
                if(a[mid].x>2*a[1].x) k1=mid,r=mid-1;
                else l=mid+1;
            }
            l=3,r=n;
            while(l<=r) {
                int mid=(l+r)>>1;
                if(a[mid].x<=2*a[2].x) k2=mid,l=mid+1;
                else r=mid-1;
            }
            printf("%d\n",(all+mod-(k2-k1+1))%mod);
        }
        else if(m==n+n-1) printf("%d\n",all);
        else if(m==n+n-2) {
            // 
        }
        else break;
    }
    return 0;
}