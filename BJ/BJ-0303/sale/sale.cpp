#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
const int mod=998244353;
#define LL long long
namespace sjr3065335594 {

int c,t,n,m,a[N];
LL fac[N],inv[N];
LL qpow(LL a,LL b) {
    if(b<0)return 1;
    LL res=1;
    while(b) {
        if(b&1)res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
void init() {
    fac[0]=1;
    for(int i=1;i<N;i++)fac[i]=fac[i-1]*i%mod;
    inv[N-1]=qpow(fac[N-1],mod-2);
    for(int i=N-2;i>=0;i--)inv[i]=inv[i+1]*(i+1)%mod;
}
LL C(int n,int m) {
    if(n<0||m<0)return 0;
    if(n<m)return 0;
    return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
void solve() {
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        cin>>a[i];
    a[n+1]=0;
    sort(a+1,a+n+1);reverse(a+1,a+n+1);
    LL ans=0;
    for(int i=1;i<=n;i++) {
        int l,r=0;
        for(l=1;l<=n;l++)if(a[l]<2*a[i])break;
        LL res=0,rest=0;
        for(int j=i+1;j<=n+1;j++) {
            //for(r=1;r<=n;r++)if(a[r]<=a[i]+a[j])break;
            //r--;
            int tmp=r;
            while(a[r+1]>a[i]+a[j]&&r<=n)r++;
            //cerr<<i<<' '<<j<<' '<<l<<' '<<r<<'\n';
            for(int k=tmp+1;k<=r;k++) {
                int x=i-k-1;
                int y=k-l;
                int z=l-1;
                //cerr<<x<<' '<<y<<' '<<z<<'\n';
                //cerr<<C(x+z,m-2-y-z)*qpow(2,n-j)<<'\n';
                //ans=(ans+C(x+z,m-2-y-z)*qpow(2,n-j))%mod;
                for(int w=max(0,m-2-y-z-z-x);w<=y;w++) {
                    if(m-2-y-w-z<0)break;
                    rest=(rest+C(x+z,m-2-y-w-z)*C(y,w)%mod)%mod;
                }
            }
            res=(res+rest*qpow(2,n-j)%mod)%mod;
        }
        ans=(ans+res)%mod;
    }
    printf("%lld\n",(qpow(2,n)-ans+mod)%mod);
}
int main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    init();
    //cerr<<C(0,0)<<'\n';
    while(t--)
        solve();
    return 0;
}

}

int main() {
    return sjr3065335594::main();
}
