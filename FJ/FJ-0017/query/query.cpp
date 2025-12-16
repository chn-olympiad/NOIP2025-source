#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned ll
const ll N=100005,inf=1e10;
ll n,a[N],q,sum[N];
ll f[3005][3005],X[N],Y[N]; ull ans;
inline void chx(ll &x,ll y){x=max(x,y);}
ll g[35][35]; ull res[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    // freopen("query5.in","r",stdin);
    // freopen("query5.out","w",stdout);

    scanf("%lld",&n);
    for(ll i=1;i<=n;i++) scanf("%lld",&a[i]);
    for(ll i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
    scanf("%lld",&q);
    if((n<=3000)&&(q<=50)){
        for(ll i=0;i<=n+1;i++) f[0][i]=f[i][n+1]=-inf;
        ll x,y;
        while(q--){
            scanf("%lld%lld",&x,&y); ans=0;
            for(ll i=1;i<=n;i++)
                for(ll j=i;j<=n;j++)
                    if((x<=j-i+1)&&(j-i+1<=y))
                        f[i][j]=sum[j]-sum[i-1];
                    else
                        f[i][j]=-inf;
            for(ll i=1;i<=n;i++)
                for(ll j=n;j>=1;j--){
                    chx(f[i][j],f[i][j+1]);
                    chx(f[i][j],f[i-1][j]);
                }
            for(ll i=1;i<=n;i++)
                ans^=((ull)i*f[i][i]);
            printf("%llu\n",ans);
        }
        return 0;}
    
    for(ll i=1;i<=q;i++) scanf("%lld%lld",&X[i],&Y[i]);
    for(ll i=1;i<=n;i++){
        memset(g,-0x3f3f3f3f3f3f3f3f,sizeof g);
        for(ll j=max(1ll,i-31);j<=i;j++)
            for(ll p=i;(p<=n)&&(p-j+1<=32);p++)
                chx(g[p-j+1][p-j+1],sum[p]-sum[j-1]);
        for(ll j=32;j>=1;j--)
            for(ll p=j;p<=32;p++){
                chx(g[j][p],g[j+1][p]);
                chx(g[j][p],g[j][p-1]);}
        for(ll j=1;j<=q;j++)
            res[j]^=((ull)i*g[X[j]][Y[j]]);
    }
    for(ll i=1;i<=q;i++) printf("%llu\n",res[i]);
    return 0;}


