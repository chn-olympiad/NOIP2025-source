//Will i win - 08:18
#include <bits/stdc++.h>
#define rep(i,a,b,c)    for(int i=(a);i<=(b);i+=(c))
#define per(i,a,b,c)    for(int i=(a);i>=(b);i-=(c))
#define pb push_back
#define int long long
using namespace std;

inline void chkmin(int &a,int b){   a=min(a,b);}
inline void chkmax(int &a,int b){   a=max(a,b);}

const int mod=998244353;
const int maxn=1.2e5;

inline int fpow(int a,int b){
    int r=1;
    for(;b;a=1ll*a*a%mod,b>>=1) if(b&1) (r=1ll*r*a)%=mod;
    return r;
}

int a[maxn],b[maxn];

signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;cin>>n>>m;
    rep(i,1,n,1){
        cin>>a[i]>>b[i];
        b[i]+=a[i];
    }
    sort(a+1,a+1+n);sort(b+1,b+1+n);
    int ans=m/b[1]*2;
    rep(i,1,n,1){
        m-=a[i];
        if(m<0) break ;
        chkmax(ans,m/b[1]*2+i);
        // cerr<<"!!!"<<
    }
    cout<<ans<<'\n';
    return 0;
}