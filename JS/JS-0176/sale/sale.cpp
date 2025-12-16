#include<bits/stdc++.h>
#define rep(i,a,b) for(int  i = (a); i <= (b); ++i)
#define per(i,a,b) for(int  i = (a); i >= (b); --i)
#define pb push_back
#define eb emplace_back
#define lc (p<<1)
#define rc (p<<1|1)
using namespace std;
using ll=long long;
using PII=pair<int,int>;
const int MAXN = 5e3 + 10;
const ll mod = 998244353;

int n,m;
ll a[MAXN];
ll fac[MAXN],inv[MAXN];
//ll w[MAXN];
//ll dp[MAXN][2*MAXN]

int find(ll x){
    int l=1,r=n+1;
    while(l<r){
        int mid=(l+r)>>1;
        if(a[mid]<x)r=mid;
        else l=mid+1;
    }
    return l;
}

ll qpow(ll a, ll k){
    if(k<0)return 1;
    ll ret = 1;a%=mod;
    for(;k;k>>=1){
        if(k&1)ret=ret*a%mod;
        a=a*a%mod;
    }
    return ret;
}
ll C[MAXN][MAXN];
void init(){
    fac[0]=1;
    rep(i,1,5000)fac[i]=fac[i-1]*i%mod;
    inv[5000]=qpow(fac[5000],mod-2);
    per(i,5000,1)inv[i-1]=inv[i]*i%mod;
    rep(i,0,5000){
        rep(j,0,i){
            C[i][j]=fac[i]*inv[j]%mod*inv[i-j]%mod;
            if(j!=0)(C[i][j]+=C[i][j-1])%=mod;
        }
    }
}


ll preC(int x, int y){
    y-=x;
    if(x<0||y<0||y>x)return 0;
    return C[x][y];
}

ll CC(int x, int y){
    y-=x;
    if(x<0||y<0||y>x)return 0;
    return fac[x]*inv[y]%mod*inv[x-y]%mod;
}


/*bool cmp(const int &x,const int &y){
    int f1=(w>>x)&1,f2=(w>>y)&1;
    f1++;f2++;
    return a[x]*f2>a[y]*f1;
}*/

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    //freopen(".err","w",stderr);
    int c,T;
    scanf("%d%d",&c,&T);
    init();
    while(T--){
        //remember to clear //nothing
        scanf("%d%d",&n,&m);
        rep(i,1,n)scanf("%lld",&a[i]);
        sort(a+1,a+n+1,greater<ll>());
        a[n+1]=0;
        ll ans=0;
        rep(i,1,n-1){//c
            rep(j,i+1,n){//a
                if(a[i]>=2*a[j])break;
                int p=find(a[i]-a[j]);//b
                /*rep(k,p,n){
                    (ans+=C(j-2,m-(2*k-2*j+2))*qpow(2,n-k+1))%=mod;
                }
                (ans+=C(j-2,m-(2*(n+1)-2*j+1)))%=mod;*/
                rep(t,0,j-i-1)(ans+=CC(j-2,m-2-t)*qpow(2,n-p+1))%=mod;
                //(ans+=(preC(j-2,m-2)-preC(j-2,m-2-(j-i-1)-1)+mod)%mod*qpow(2,n-p+1))%=mod;











                //int pp = upper_bound(a+1,a+n+1,2*a[j],greater<ll>())-a;
                //pp - i = i-pp+1
                //(ans+=C(j-2,m-j))%=mod;
                //printf("chose %d\n",p);
                //assert(a[j]+a[p]<a[i]);
                //printf("(%lld,%lld)->%lld\n",a[i],a[j],C(j-2,m-j)*qpow(2,n-p+1));
            }
        }
        ans=(qpow(2,n)-ans+mod)%mod;
        printf("%lld\n",ans);
    }
    return 0;
}