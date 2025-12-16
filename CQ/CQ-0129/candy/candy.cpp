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
    inline mint(ll v){x=v%mod+mod;if(x>=mod)x-=mod;}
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

const int N=1e5+5;

int n;
ll m;
ll x[N],y[N];
ll mv=INF,ans;

void Main(){
    cin>>n>>m;
    rep(i,1,n)cin>>x[i]>>y[i],chmin(mv,x[i]+y[i]);
    sort(x+1,x+1+n);
    chmax(ans,m/mv*2);
    rep(i,1,n){
        x[i]+=x[i-1];
        if(x[i]>m)break;
        chmax(ans,i+(m-x[i])/mv*2);
    }
    cout<<ans;
}
int main(){
    file(candy);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cout<<fixed<<setprecision(16);
    Main();
    return 0;
}