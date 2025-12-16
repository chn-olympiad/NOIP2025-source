#include<bits/stdc++.h>
// #define int ll
using namespace std;

#define file(a) freopen(#a".in","r",stdin),freopen(#a".out","w",stdout)
#define pb push_back
#define eb emplace_back
#define mkp make_pair
#define fi first
#define se second
#define all(a) (a).begin(),(a).end()

using ll=long long;
using pii=pair<int,int>;
using vi=vector<int>;
using i128=__int128;
using vpi=vector<pii>;

template<typename A,typename B>
bool chkmin(A&x,const B&y){return y<x?(x=y,1):0;}
template<typename A,typename B>
bool chkmax(A&x,const B&y){return x<y?(x=y,1):0;}

constexpr int mod=998244353,N=2000200;

int fac[N],invf[N];

constexpr int qpow(int x,int y=mod-2){
    int ans=1;
    while(y)(y&1)&&(ans=(ll)ans*x%mod),x=(ll)x*x%mod,y>>=1;
    return ans;
}

void init(int n=N-1){
    fac[0]=1;
    for(int i=1;i<=n;i++)fac[i]=(ll)fac[i-1]*i%mod;
    invf[n]=qpow(fac[n]);
    for(int i=n-1;~i;i--)invf[i]=(ll)invf[i+1]*(i+1)%mod;
}

int binom(int n,int m){return (n<m||m<0)?0:(ll)fac[n]*invf[m]%mod*invf[n-m]%mod;}

int a[5050];
pii b[10010];
int l[5050],r[5050];
int n,m;

// 炸了阿

void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i];
    sort(a+1,a+n+1);
    // for(int i=1;i<=n;i++)cout<<a[i]<<' ';cout<<'\n';
    for(int i=1;i<=n;i++)b[i]={a[i],i},b[i+n]={a[i]*2,i};
    sort(b+1,b+n*2+1,[&](pii x,pii y){return x.fi!=y.fi?x.fi<y.fi:a[x.se]<a[y.se];});
    for(int i=1;i<=n*2;i++)(b[i].fi==a[b[i].se]?l:r)[b[i].se]=i;
    // for(int i=1;i<=n;i++)cout<<l[i]<<' '<<r[i]<<'\n';
    int ans=qpow(2,n);
    for(int i=1;i<=n;i++)for(int j=1;j<=n;j++)if(l[i]<r[j]&&a[j]<a[i]&&j!=i){
        int v=m-2,c=0,d=0;
        for(int k=1;k<=n;k++)if(k!=i&&k!=j){
            if(l[i]<l[k]&&r[j]<r[k])v--,c++;
            else if(l[k]<l[i]&&r[j]<r[k])c++;
            else if(r[k]<l[i]&&a[k]+a[j]<a[i])d++;
        }
        int jzc=binom(c,v);
        // cout<<i<<' '<<j<<' '<<v<<' '<<c<<' '<<ans<<'\n';
        if(!jzc)continue;
        ans=(ans-(ll)jzc*qpow(2,d)%mod+mod)%mod;
    }
    cout<<ans<<'\n';
}

signed main(){
    file(sale);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    init();
    int testid,T=1;
    cin>>testid>>T;
    while(T--)solve();
    return 0;
}