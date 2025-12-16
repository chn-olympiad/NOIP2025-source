#include<cstdio>
#include<vector>
#include<algorithm>
#include<map>
#include<cstring>
#include<queue>
#include<cassert>
#include<set>
#define ll long long
#define ull unsigned ll
#define debug(...) fprintf(stderr,__VA_ARGS__)
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
#define eb emplace_back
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
const int N=5e4+10,mod=998244353,inf=1e9;
namespace MS{
    int p[N*18],q[N*18],c[150000],d[150000];ll a[N*18];
    void work(int n){
        ll B=5e9,V=(1<<17)-1;
        rep(i,1,n){
            a[i]+=B;
            c[a[i]&V]++,d[(a[i]>>17)&V]++;
        }
        rep(i,1,V) c[i]+=c[i-1],d[i]+=d[i-1];
        rep(i,1,n) p[c[a[i]&V]--]=i;
        per(i,n,1) q[d[(a[p[i]]>>17)&V]--]=p[i];
        rep(i,0,V) c[i]=d[i]=0;
    }
}
int n,q,a[N],ql,qr,lg[N],fa[N];ll s[N],f[18][N],g[18][N];ull ans[N];
inline ll F(int l,int r){
    int k=lg[r-l+1];
    return min(f[k][l],f[k][r-(1<<k)+1]);
}
inline ll G(int l,int r){
    int k=lg[r-l+1];
    return max(g[k][l],g[k][r-(1<<k)+1]);
}
#define tp tuple<ll,int,int>
tp vt[N*18];int k;
int find(int x){return fa[x]=x==fa[x]?x:find(fa[x]);}
void solve(int l,int r){
    int len=r-l+1;
    if(len<ql) return;
    if(l==r){
        vt[++k]=tp(-a[l],l,l);
        return;
    }
    int m=l+r>>1;
    rep(i,m+1,r){
        int L=i-qr+1,R=i-ql+1;
        if(L>m) continue;
        L=max(L,l),R=min(R,m);
        if(L>R) continue;
        vt[++k]=tp(-(s[i]-F(L-1,R-1)),m+1,i);
    }
    rep(i,l,m){
        int L=i+ql-1,R=i+qr-1;
        if(R<=m) continue;
        L=max(L,m+1),R=min(R,r);
        if(L>R) continue;
        vt[++k]=tp(-(G(L,R)-s[i-1]),i,m);
    }
    solve(l,m),solve(m+1,r);
}
void misaka(int _ID){
    n=read();
    rep(i,1,n) a[i]=read(),f[0][i]=g[0][i]=s[i]=s[i-1]+a[i];
    rep(i,2,n+1) lg[i]=lg[i>>1]+1; 
    rep(j,1,17)rep(i,0,n-(1<<j)+1){
        f[j][i]=min(f[j-1][i],f[j-1][i+(1<<j-1)]);
        g[j][i]=max(g[j-1][i],g[j-1][i+(1<<j-1)]);
    }
    q=read();
    while(q--){
        rep(i,1,n+1) fa[i]=i;
        k=0;
        ql=read(),qr=read();
        solve(1,n);
        rep(i,1,k){
            auto [w,l,r]=vt[i];
            MS::a[i]=w;
        }
        MS::work(k);
        rep(i,1,k){
            auto [w,l,r]=vt[MS::q[i]];
            w=-w;
            for(int i=find(l);i<=r;i=find(i))
                ans[i]=w,fa[i]=i+1;
        }
        ull res=0;
        rep(i,1,n) res^=ans[i]*i;
        printf("%llu\n",res);
    }
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int T=1;
    rep(i,1,T) misaka(i);
    return 0;
}
