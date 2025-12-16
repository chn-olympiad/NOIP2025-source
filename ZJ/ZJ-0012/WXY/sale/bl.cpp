#include<bits/stdc++.h>
#define int ll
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
    for(int s=0;s<1<<n;s++){
        vpi tmp;
        for(int i=1;i<=n;i++)if(s>>(i-1)&1)tmp.eb(a[i],2);else tmp.eb(a[i]*2,1);
        sort(all(tmp),greater<>());
        ll ans=0,jzc=m;
        for(auto[i,j]:tmp)if(jzc>=j)jzc-=j,ans+=i*j;
        int aa=0;
        for(int ss=0;ss<1<<n;ss++){
            int bns=0,jzc=m;
            for(int i=1;i<=n;i++)if(ss>>(i-1)&1)bns+=tmp[i-1].fi*tmp[i-1].se,jzc-=tmp[i-1].se;
            // cout<<bns<<' '<<jzc<<'\n';
            if(jzc>=0)chkmax(aa,bns);
        }
        if(ans!=aa)for(auto[i,j]:tmp)cout<<i<<' ';
        if(ans!=aa)cout<<ans<<' '<<aa<<'\n';
    }
}

signed main(){
    // file(sale);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    init();
    int testid,T=1;
    cin>>testid>>T;
    while(T--)solve();
    return 0;
}