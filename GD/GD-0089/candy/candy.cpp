#include<cstdio>
#include<vector>
#include<algorithm>
#include<map>
#include<queue>
#include<set>
#define ll long long
#define debug(...) fprintf(stderr,__VA_ARGS__)
#define rep(i,a,b) for(ll i=(a);i<=(b);i++)
#define per(i,a,b) for(ll i=(a);i>=(b);i--)
#define pii pair<int,int>
#define fi first 
#define se second
using namespace std;
inline ll read(){
    ll x=0,f=1;char c=getchar();
    for(;c<'0'||c>'9';c=getchar())if(c=='-') f=-1;
    for(;c>='0'&&c<='9';c=getchar()) x=(x<<3)+(x<<1)+(c^48);
    return x*f;
}
const int N=1e5+10,mod=998244353;
ll n,m,a,inf=1e18,c[N];
void misaka(){
    n=read(),m=read(),a=inf;
    rep(i,1,n){
        ll x=read(),y=read();
        a=min(a,x+y);
        c[i]=x;
    }
    sort(c+1,c+n+1);
    ll ans=0;
    rep(i,0,n){
        if(i) c[i]+=c[i-1];
        if(c[i]<=m) ans=max(ans,i+((m-c[i])/a)*2);
    }
    printf("%lld",ans);
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int T=1;
    rep(i,1,T) misaka();
    return 0;
}
