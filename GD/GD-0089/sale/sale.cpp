#include<cstdio>
#include<vector>
#include<algorithm>
#include<map>
#include<queue>
#include<cassert>
#include<set>
#define ll long long
#define debug(...) fprintf(stderr,__VA_ARGS__)
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
#define pii pair<int,int>
#define fi first 
#define se second
using namespace std;
inline int read(){
    int x=0,f=1;char c=getchar();
    for(;c<'0'||c>'9';c=getchar())if(c=='-') f=-1;
    for(;c>='0'&&c<='9';c=getchar()) x=(x<<3)+(x<<1)+(c^48);
    return x*f;
}
const int N=5010,mod=998244353;
int n,m,a[N];ll c[N][N],pw[N],b[N],cid;
void misaka(int _ID){
    n=read(),m=read();
    rep(i,1,n) a[i]=read()*2;
    sort(a+1,a+n+1,greater<int>());
    pw[0]=1;
    rep(i,1,n) pw[i]=pw[i-1]*2%mod;
    int ans=pw[n];
    rep(i,0,n){
        c[i][0]=1;
        rep(j,1,i) c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
    }
    b[n+1]=0;
    per(i,n,1) b[i]=(b[i+1]+pw[n-i])%mod;
    rep(i,2,n){
        int k=i+1;
        rep(j,1,i-1)if(a[j]/2<a[i]){
            if(i-2<i-m+j-1||i-m+j-1<0) continue;
            ll s=c[i-2][i-m+j-1];
            while(k<=n&&a[k]>min(a[j]-a[i]-1,a[j]/2)) k++;
            (ans+=mod-s*b[k]%mod)%=mod;
            if(a[i]<a[j]) (ans+=mod-s)%=mod;
        }
        k=i+2;
        rep(j,i+1,n){
            int p=m+1-(i+2*(j-i+1));
            if(p<0||p>i-1) continue;
            ll s=c[i-1][p];
            while(k<=n&&(a[k]>min(a[j]-a[i]-1,a[j]/2)||k==j)) k++;
            (ans+=mod-s*b[k]%mod)%=mod;
            if(a[i]<a[j]) (ans+=mod-s)%=mod;
        }
    }
    printf("%lld\n",ans);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cid=read();int T=read();
    rep(i,1,T) misaka(i);
    return 0;
}
