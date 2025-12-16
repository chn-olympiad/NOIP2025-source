#include <bits/stdc++.h>
#define ll long long
#define fin(str) freopen(str,"r",stdin)
#define fout(str) freopen(str,"w",stdout)
#define pii pair<int,int>
#define fir first
#define sec second
#define P(x,y) make_pair(x,y)
using namespace std;
bool BG;

const int maxn=5e3+5;
const int mod=998244353;
const ll INF=1e16;
inline ll poww(ll x,int y){
    ll res=1;
    while (y){
        if (y&1) res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}
inline ll getinv(ll x) {return poww(x,mod-2); }
int Cc,T;
int n,m,a[maxn];
ll m2[maxn],fac[maxn],fac_inv[maxn];
inline ll C(int x,int y){
    if (x<y || x<0) return 0ll;
    return fac[x]*fac_inv[x-y]%mod*fac_inv[y]%mod;
}

struct node{
    int a,w,id;
    inline bool operator < (node tmp) const{
        if (a*tmp.w!=tmp.a*w) return a*tmp.w<tmp.a*w;
        if (a!=tmp.a) return a<tmp.a;
        return id>tmp.id;
    }
}s[maxn];

ll f[maxn][maxn];

inline void solve(){
    scanf("%d%d",&n,&m);
    for (int i=1;i<=n;i++) scanf("%d",&a[i]);
    sort(a+1,a+n+1);

    if (a[1]==a[n]){
        printf("%lld\n",poww(2,n));
        return ;
    }
   // int B=true;
    //for (int i=1;i<=n;i++) if (a[i]<=500000000) B=false;
    //if (B){
    //    printf("%lld\n",(poww(2,n)+mod-1)%mod);

   // }

    m2[0]=1;
    for (int i=1;i<=n;i++) m2[i]=m2[i-1]*2%mod;
    fac[0]=1;
    for (int i=1;i<=n;i++) fac[i]=fac[i-1]*i%mod;
    fac_inv[n]=getinv(fac[n]);
    for (int i=n-1;~i;i--) fac_inv[i]=fac_inv[i+1]*(i+1)%mod;

    ll ans=0;
    for (int S=0;S<(1<<n);S++){
        for (int i=1;i<=n;i++) s[i]=(node){a[i],((S>>(i-1))&1)+1,i};
        sort(s+1,s+n+1);

        ll res1=0,res2=0;

        int rem=m;
        for (int i=n;i;i--){
            if(rem>=s[i].w) rem-=s[i].w,res1+=s[i].a;
        }

        for (int i=0;i<=n;i++) for (int j=0;j<=m;j++) f[i][j]=-INF;
        f[0][m]=0;
        for (int i=0;i<n;i++){
            for (int j=0;j<=m;j++){
                f[i+1][j]=f[i][j];
                if(j-s[i+1].w>=0) f[i+1][j-s[i+1].w]=max(f[i+1][j-s[i+1].w],f[i][j]+s[i+1].a);
            }
        }
        for (int i=0;i<=m;i++) res2=max(res2,f[n][i]);

        //printf("%lld %lld\n",res1,res2);

        if(res1==res2) ans++;
    }

    printf("%lld\n",ans);
}

bool ED;
int main(){
    fin("sale.in");
    fout("sale.out");

    scanf("%d%d",&Cc,&T);
    while (T--) solve();

    cerr<<1.0*(&ED-&BG)/1048576<<"Mb\n";
    return 0;
}
