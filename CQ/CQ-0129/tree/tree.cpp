#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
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

const int N=8005;

int n,m;
int p[N];
vec<int> g[N];

ll ans,res;
int c[N];
ll st[N];
void dfs1(int x){
    st[x]=1<<c[x];
    for(auto y:g[x])dfs1(y),st[x]|=st[y];
    rep(i,0,n)if(st[x]>>i&1^1){res+=i;break;}
}
void solve(){
    res=0;
    dfs1(1);
    chmax(ans,res);
}
void dfs(int x){
    if(x>n)return solve();
    rep(k,0,n)c[x]=k,dfs(x+1);
}

const int NN=19;
ll f[NN][1<<NN],tf[1<<NN];
void dfs2(int x){
    repl(i,0,1<<n)f[x][i]=-INF;
    repl(i,0,n)f[x][1<<i]=0;
    for(auto y:g[x]){
        repl(i,0,1<<n)tf[i]=-INF;
        dfs2(y);
        repl(s,0,1<<n)repl(t,0,1<<n)chmax(tf[s|t],f[x][s]+f[y][t]);
        repl(i,0,1<<n)f[x][i]=tf[i];
    }
    repl(s,0,1<<n){
        if(s==(1<<n)-1)f[x][s]+=n;
        else repl(i,0,n)if(s>>i&1^1){f[x][s]+=i;break;}
        // cerr<<x<<" "<<bitset<6>(s)<<":"<<f[x][s]<<"\n";
    }
}

void Main(){
    cin>>n>>m;
    rep(i,1,n)vec<int>().swap(g[i]);
    rep(i,2,n)cin>>p[i],g[p[i]].pub(i);
    ans=-INF;
    // if(n<=7)dfs(1);else{
        dfs2(1);
        repl(s,0,1<<n)chmax(ans,f[1][s]);
    // }
    put(ans);
}
int main(){
    file(tree);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cout<<fixed<<setprecision(16);
    int t;cin>>t;while(t--)
    Main();
    return 0;
}