#include <bits/extc++.h>
#define int long long
#define ull unsigned ll
#define pii pair<int,int>
#define MAXN 5005
#define MANX MAXN
using namespace std;
using namespace __gnu_cxx;
using namespace __gnu_pbds;

namespace ylf{ void init(); void cat(int c); }
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int T=1,c;
    cin>>c>>T;
    ylf::init();
    while(T--) ylf::cat(c);
}

namespace ylf{
    int fact[MAXN],inv[MAXN];
    const int MOD=998244353;
    int qp(int x,int e){
        int res=1;
        while(e){
            if(e&1) res=res*x%MOD;
            x=x*x%MOD;
            e>>=1;
        }
        return res;
    }
    void init(){
        fact[0]=1;
        for(int i=1;i<=5005;i++){
            fact[i]=fact[i-1]*i%MOD;
        }
        inv[5000]=qp(fact[5000],MOD-2);
        for(int i=4999;i>=0;i--) inv[i]=inv[i+1]*(i+1)%MOD;
    }
    int C(int n,int m){
        return fact[n]*inv[m]%MOD*inv[n-m]%MOD;
    }
    int a[MAXN],dp[MAXN][MAXN];
    
    void cat(int c){
        int n,m;
        cin>>n>>m;
        int mx=0,mn=INT_MAX;
        for(int i=1;i<=n;i++) cin>>a[i],mx=max(mx,a[i]),mn=min(mn,a[i]),a[i]*=2;
        int ans=qp(2,n);
        int N=1ll<<n;
        cout<<ans<<"\n";
    }
}