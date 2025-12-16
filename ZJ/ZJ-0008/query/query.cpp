#include<bits/stdc++.h>
#define F first
#define S second
using namespace std;
typedef long long LL;
typedef pair<LL,LL> pr;
const LL N=50005;
LL n,q,qz[N],a[N],lg[N],f[17][17][N],an[N],t[N],g[N],mn[N][20],mx[N][20];
inline LL mi(LL x,LL y){return qz[x]<qz[y]?x:y;}
inline LL ma(LL x,LL y){return qz[x]>qz[y]?x:y;}
inline LL gmn(LL l,LL r){LL z=lg[r-l+1];return mi(mn[l][z],mn[r-(1<<z)+1][z]);}
inline LL gmx(LL l,LL r){LL z=lg[r-l+1];return ma(mx[l][z],mx[r-(1<<z)+1][z]);}
void ad1(LL x,LL y){for(;x;x-=x&-x)t[x]=max(t[x],y);}
LL qr1(LL x){LL y=-1e18;for(;x<=n;x+=x&-x)y=max(y,t[x]);return y;}
void ad2(LL x,LL y){for(;x<=n;x+=x&-x)g[x]=max(g[x],y);}
LL qr2(LL x){LL y=-1e18;for(;x;x-=x&-x)y=max(y,g[x]);return y;}
LL hd,tl,h[N],L[N],R[N],W[N];
inline void sol(LL l,LL r){
    if(l>r)return;
    hd=1;tl=0;
    for(LL i=1;i<=n;++i)t[i]=g[i]=-1e18;
    for(LL i=1;i<=n;++i){
        LL u=i+l-1,v=min(n,i+r-1);
        if(u<=v){
            LL w=gmx(u,v);R[i]=w;W[i]=qz[w]-qz[i-1];
            while(hd<=tl&&W[h[tl]]<=W[i])--tl;h[++tl]=i;
        }
        while(hd<=tl&&R[h[hd]]<i)++hd;
        if(hd<=tl)an[i]=max(an[i],W[h[hd]]);
    }
    hd=1;tl=0;
    for(LL i=n;i;--i){
        LL u=max(i-r,0ll),v=i-l;
        if(u<=v){
            LL w=gmn(u,v);L[i]=w+1;W[i]=qz[i]-qz[w];
            while(hd<=tl&&W[h[tl]]<=W[i])--tl;h[++tl]=i;
        }
        while(hd<=tl&&L[h[hd]]>i)++hd;
        if(hd<=tl)an[i]=max(an[i],W[h[hd]]);
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);cin>>n;
    for(LL i=1;i<=n;++i)cin>>a[i],qz[i]=qz[i-1]+a[i];
    for(LL i=2;i<=n+1;++i)lg[i]=lg[i>>1]+1;
    for(LL i=0;i<=n;++i)mn[i][0]=i,mx[i][0]=i;
    for(LL i=1;i<=lg[n+1];++i)for(LL j=0;j+(1<<i)-1<=n;++j)
    mn[j][i]=mi(mn[j][i-1],mn[j+(1<<i-1)][i-1]),mx[j][i]=ma(mx[j][i-1],mx[j+(1<<i-1)][i-1]);
    LL o=lg[n];
    for(LL i=0;i<=o;++i){
        for(LL j=1;j<=n;++j)an[j]=-1e18;
        sol(1<<i,(1<<i+1)-1);
        for(LL j=1;j<=n;++j)f[i][i][j]=an[j];
    }
    for(LL i=0;i<=o;++i)for(LL j=i+1;j<=o;++j)for(LL k=1;k<=n;++k)f[i][j][k]=max(f[j][j][k],f[i][j-1][k]);
    cin>>q;
    for(LL l,r;q--;){
        cin>>l>>r;
        LL u=o+1,v=-1;
        for(LL i=o;i>=0;--i)if(l<=(1<<i))u=i;
        for(LL i=0;i<=o;++i)if(r>(1<<i))v=i;
        if(u<v){
            for(LL i=1;i<=n;++i)an[i]=f[u][v-1][i];
            sol(l,(1<<u)-1);sol((1<<v),r);
        }else if(u==v){
            for(LL i=1;i<=n;++i)an[i]=-1e18;sol(l,(1<<u));sol((1<<u)+1,r);
        }else{
            for(LL i=1;i<=n;++i)an[i]=-1e18;sol(l,r);
        }
        // for(LL i=1;i<=n;++i)an[i]=-1e18;
        // for(LL i=l;i<=r;++i)sol(i,i);
        unsigned long long ans=0;
        for(LL i=1;i<=n;++i){
            ans^=1ull*i*an[i];
        }
        printf("%llu\n",ans);
    }
    return 0;
}