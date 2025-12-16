#include<bits/stdc++.h>
#define int long long
#define rep(i,n) for(int i=1;i<=(n);++i)
#define reb(i,n) for(int i=0;i<(n);++i)
#define re2(i,n) for(int i=2;i<=(n);++i)
#define re0(i,n) for(int i=0;i<=(n);++i)
#define hh(i,a,b) for(int i=a;i<=b;++i)
#define hp(i,a,b) for(int i=a;i>=b;--i)
#define lop(i,n) for(int i=(n);i;--i)
#define pii pair<int,int>
#define X first
#define Y second
#define FILEIN(s) freopen(s".in","r",stdin)
#define FILEOUT(s) freopen(s".out","w",stdout)
#define FILE(s) FILEIN(s),FILEOUT(s)
#define mem(a,b) memset(a,b,sizeof a)
#define lb lower_bound
#define pb push_back
#define ls rt<<1
#define rs rt<<1|1
#define lson l,m,ls
#define rson m+1,r,rs
#define ull unsigned long long
#define mkp make_pair
using namespace std;
const int N=50004,INF=1e18,mod=998244353;
double Time(){
    return 1.*clock()/CLOCKS_PER_SEC;
}
int qp(int a,int b=mod-2){
    int s=1;
    for(;b;b>>=1,(a*=a)%=mod)if(b&1)(s*=a)%=mod;
    return s;
}
void cmin(int&x,int y){
    if(x>y)x=y;
}
void cmax(int&a,int b){
    if(a<b)a=b;
}
void Add(int&a,int b){
    (a+=b)%=mod;
}
int n,a[N],sum[N];
int tag[N<<2],wtf[N],ans[3005][3005];
pii pp[N];
void lazy(int rt,int k){
    tag[rt]=k;
}
void pushdown(int rt){
    if(tag[rt]==-INF)return;
    int lz=tag[rt];
    lazy(ls,lz);lazy(rs,lz);tag[rt]=-INF;
}
void update(int l,int r,int rt,int L,int R,int k){
    if(L<=l&&R>=r)return lazy(rt,k);
    int m=(l+r)>>1;pushdown(rt);
    if(L<=m)update(lson,L,R,k);
    if(R>m)update(rson,L,R,k);
}
void que(int l,int r,int rt){
    if(l==r)return wtf[l]=tag[rt],tag[rt]=-INF,void();
    int m=(l+r)>>1;pushdown(rt);
    que(lson);que(rson);
}
void init(int l,int r,int rt){
    tag[rt]=-INF;
    if(l==r)return ;
    int m=(l+r)>>1;
    init(lson);init(rson);
}
bool cmp(pii a,pii b){
    return sum[a.Y]-sum[a.X-1]<sum[b.Y]-sum[b.X-1];
}
namespace sub1{
    const int B=60;
    int info[65][N],bel[N];
    void work(int l,int r){
        if(bel[l]==bel[r]){
            hh(gg,l,r)
            rep(i,n)
            cmax(wtf[i],ans[gg][i]);
            return;
        }
        int L=bel[l],R=bel[r];
        // cout << "! "<<L<<' '<<R<<'\n';
        hh(gg,L+1,R-1)
        rep(i,n)cmax(wtf[i],info[gg][i]);
        hh(gg,l,L*B)rep(i,n)cmax(wtf[i],ans[gg][i]);
        hh(gg,R*B-B+1,r)rep(i,n)cmax(wtf[i],ans[gg][i]);
    }
    int man(){
        init(1,n,1);
        rep(i,n)bel[i]=(i-1)/B+1;
        int cnt=(n+B-1)/B;
        rep(i,cnt)rep(j,n)info[i][j]=-INF;
        rep(len,n){
            int tot=0;
            rep(l,n-len+1)pp[++tot]=mkp(l,l+len-1);
            sort(pp+1,pp+1+tot,cmp);
            rep(i,tot)update(1,n,1,pp[i].X,pp[i].Y,sum[pp[i].Y]-sum[pp[i].X-1]);
            que(1,n,1);
            rep(i,n)ans[len][i]=wtf[i],cmax(info[bel[len]][i],wtf[i]);
        }
        int q;cin>>q;
        while(q--){
            int l,r;cin>>l>>r;
            rep(i,n)wtf[i]=-INF;
            // hh(i,l,r)
            // rep(j,n)cmax(wtf[j],ans[i][j]);
            work(l,r);
            ull las=0;
            rep(i,n){
                ull k=wtf[i];k*=i;
                las^=k;
            }
            cout << las << "\n";
        }
        return 0;
    }
}
namespace sub2{
    const int B=60;
    int st[35][6][N];
    void wk(int*wtf,int*b){
        rep(i,n)cmax(wtf[i],b[i]);
    }
    void build(){
        rep(j,5)
        rep(i,32-(1<<j)+1)
        wk(st[i][j],st[i][j-1]),wk(st[i][j],st[i+(1<<(j-1))][j-1]);
    }
    void work(int l,int r){
        int k=__lg(r-l+1);
        wk(wtf,st[l][k]);
        wk(wtf,st[r-(1<<k)+1][k]);
    }
    int man(){
        mem(st,-0x3f);
        init(1,n,1);
        rep(len,32){
            int tot=0;
            rep(l,n-len+1)pp[++tot]=mkp(l,l+len-1);
            sort(pp+1,pp+1+tot,cmp);
            rep(i,tot)update(1,n,1,pp[i].X,pp[i].Y,sum[pp[i].Y]-sum[pp[i].X-1]);
            que(1,n,1);
            rep(i,n)st[len][0][i]=wtf[i];
        }
        build();
        int q;cin>>q;
        while(q--){
            int l,r;cin>>l>>r;
            rep(i,n)wtf[i]=-INF;
            // hh(i,l,r)
            // rep(j,n)cmax(wtf[j],ans[i][j]);
            work(l,r);
            ull las=0;
            rep(i,n){
                ull k=wtf[i];k*=i;
                las^=k;
            }
            cout << las << "\n";
        }
        return 0;
    }
}
int solve(){
    cin>>n;
    rep(i,n)cin>>a[i],sum[i]=sum[i-1]+a[i];
    if(n<=3000){
        sub1::man();
        return 0;
    }
    sub2::man();
    return 0;
}
main(){
    FILE("query");
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int T=1;
    // cin>>T;
    while(T--)solve();
    // cout << Time() << "\n";
    return 0;
}