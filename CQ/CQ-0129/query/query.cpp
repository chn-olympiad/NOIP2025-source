#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> pii;
typedef pair<int,ll> pil;
typedef pair<int,int> pli;
typedef pair<ll,ll> pll;
#define rep(i,x,y) for(int i=(x);i<=(y);++i)
#define per(i,x,y) for(int i=(x);i>=(y);--i)
#define repl(i,x,y) for(int i=(x);i<(y);++i)
#define chmax(x,y) x=max(x,y)
#define chmin(x,y) x=min(x,y)
#define pub push_back
#define pob pop_back
#define file(f) freopen(#f".in","r",stdin),freopen(#f".out","w",stdout)
#define put(x) cout<<(x)<<'\n'
template<typename T> using vec=vector<T>;
template<typename T> using grheap=priority_queue<T>;
template<typename T> using lrheap=priority_queue<T,vec<T>,greater<T>>;

const int mod=998244353;
struct mint{
    int x;
    inline mint(ll v=0){x=v%mod+mod;if(x>=mod)x-=mod;}
    friend inline mint operator+(mint a,mint b){a.x+=b.x;if(a.x>=mod)a.x-=mod;return a;}
    friend inline mint operator-(mint a,mint b){a.x-=b.x;if(a.x<0)a.x+=mod;return a;}
    friend inline mint operator*(mint a,mint b){return 1ll*a.x*b.x%mod;}
};

inline ll qpow(ll a,ll b,ll p=mod){
    ll res=1;
    while(b){
        if(b&1)res*=a,res%=p;
        a*=a,a%=p;
        b>>=1;
    }
    return res;
}
ll exgcd(ll a,ll b,ll &x,ll &y){
    if(!b){
        x=1,y=0;
        return a;
    }
    ll d=exgcd(b,a%b,y,x);
    y-=a/b*x;return d;
}
const int inf=0x3f3f3f3f;
const ll INF=0x3f3f3f3f3f3f3f3f;

const int N=3000+5,Q=1026,V=2e5+5;

int n,q,B,b;
int a[N];
ll s[N],v[N][N],ans[N];
struct qnode{int l,r;}qs[Q];
int id[N],L[N],R[N];

int qu[N],hd,tl;

void Main(){
    cin>>n;
    rep(i,1,n)cin>>a[i];
    cin>>q;
    rep(i,1,q)cin>>qs[i].l>>qs[i].r;
    rep(i,1,n)s[i]=s[i-1]+a[i];
    rep(l,1,n){
        hd=1,tl=0;
        rep(i,1,n){
            if(hd<=tl&&i-qu[hd]+1>l)++hd;
            if(i<=n-l+1)while(hd<=tl&&s[qu[tl]+l-1]-s[qu[tl]-1]<=s[i+l-1]-s[i-1])--tl;
            qu[++tl]=i;
            v[l][i]=s[qu[hd]+l-1]-s[qu[hd]-1];
            // cerr<<l<<" "<<i<<":"<<v[l][i]<<"  "<<hd<<" "<<tl<<" :: "<<qu[hd]<<" "<<qu[tl]<<"\n";
        }
    }
    rep(i,1,q){
        rep(i,1,n)ans[i]=-inf;
        rep(j,qs[i].l,qs[i].r)rep(i,1,n)chmax(ans[i],v[j][i]);
        ull res=0;
        rep(i,1,n)res^=(ull)i*(ull)ans[i];
        put(res);
    }
}
int main(){
    file(query);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cout<<fixed<<setprecision(16);
    Main();
    return 0;
}