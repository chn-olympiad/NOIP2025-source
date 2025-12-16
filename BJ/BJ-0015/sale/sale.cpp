//Will i win - 08:18
#include <bits/stdc++.h>
#define rep(i,a,b,c)    for(int i=(a);i<=(b);i+=(c))
#define per(i,a,b,c)    for(int i=(a);i>=(b);i-=(c))
#define pb push_back
#define int long long
#define pii pair<int,int>
#define _1 first
#define _2 second
using namespace std;

inline void chkmin(int &a,int b){   a=min(a,b);}
inline void chkmax(int &a,int b){   a=max(a,b);}

const int mod=998244353;
const int maxn=1.2e4;

inline int fpow(int a,int b){
    int r=1;
    for(;b;a=1ll*a*a%mod,b>>=1) if(b&1) (r=1ll*r*a)%=mod;
    return r;
}

bool Mbe;

int a[maxn];
int f[maxn][maxn];
void solve(){
    int n,m;cin>>n>>m;
    rep(i,1,n,1)    cin>>a[i];
    sort(a+1,a+1+n,greater<int>());
    if(m==1){    cout<<fpow(2,n)<<'\n';return ;}
    int ans=0;
    rep(i,0,n,1)    rep(j,0,m,1)    f[i][j]=0;
    f[1][m]=1;
    // rep(i,1,n,1)    
    rep(i,1,n,1)    rep(x,0,m,1)    if(f[i][x]){
        // 1 yuan 
        if(x)   (f[i+1][x-1]+=f[i][x])%=mod;
        // 2 yuan
        int j=lower_bound(a+1,a+1+n,a[i]/2,greater<int>())-a,s=j-i-1;
        if(x-s-2>=1){
            (f[j][x-s-2]+=f[i][x])%=mod;
        }if(x-s-2==-1){
            if(x==1 || x==0)    continue ;
            // in ans
            // cerr<<"!!!"<<i<<" "<<j<<" "<<x<<" "<<f[i][x]<<" "<<ans<<endl;
            if(j==n+1 && a[n]!=a[i])   (ans+=f[i][x])%=mod;
            else if(j!=n+1){
                int t=upper_bound(a+1,a+1+n,a[i]-a[j-1],greater<int>())-a;chkmax(t,j);
                // cerr<<"qwq"<<t<<" "<<f[i][x]<<endl;
                (ans+=f[i][x]%mod*fpow(2,n-t+1))%=mod;
            }
        }
    }
    (ans=fpow(2,n)-ans)%=mod;
    cout<<ans<<'\n'; 
    // exit(0);
}

bool Med;
signed main(){
    cerr<<"Used:"<<(&Med-&Mbe)/1048576.0<<'\n';
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    // rep(i,0,5000,1){
    //     C[i][0]=1;
    //     // f[i][0]=1;
    //     rep(j,1,i,1)    (C[i][j]=C[i-1][j-1]+C[i-1][j])%=mod;
    //     // rep(j,1,i,1)   
    // }
    int c,T;cin>>c>>T;
    while(T--)  solve();
    return 0;
}