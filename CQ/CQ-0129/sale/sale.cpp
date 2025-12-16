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

const int N=5005;

int n,m,x;
ll a[N],v[N];
int to[N],ot[N][N];
mint fc[N<<1],iv[N<<1],tt[N];
inline mint C(int n,int m){
    if(n<m||m<0)return 0;
    return fc[n]*iv[m]*iv[n-m];
}

void Main(){
    // memset(a,0,sizeof a);
    // memset(tt,0,sizeof tt);
    cin>>n>>m;
    rep(i,1,n)cin>>a[i];
    sort(a+1,a+1+n);
    rep(i,1,n)to[i]=upper_bound(a+1,a+1+n,a[i]/2)-a-1;
    mint ans=qpow(2,n);
    rep(i,1,n)tt[i]=tt[i-1]+qpow(2,i-1);
    rep(i,1,n){
        int k=i;
        repl(j,1,i){
            if(a[j]==a[i])break;
            while(a[k]>=a[i]-a[j])--k;
            ot[i][j]=k;
        }
    }
    per(i,n,1){
        int j=to[i];
        int k=n-j-1,x=n-i,y=i-j-1;
        if(y){
            int nd=(m-1)-k;
            rep(l,j+1,i-1){
                if(a[l]==a[i])break;
                y=i-l-1;
                int b=ot[i][l];
                // int b=lower_bound(a+1,a+1+n,a[i]-a[l])-a-1;
                mint t=C(x+y,y+nd);
                // rep(d,max(nd,0),min(y+nd,x))t=t+C(x,d)*C(y,d-nd);
                ans=ans-tt[b]*t;
                ans=ans-t;++nd;
            }
        }
    }
    // rep(i,1,n)tt[i]=0;
    put(ans.x);
}
int main(){
    file(sale);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cout<<fixed<<setprecision(16);
    n=1e4;
    fc[0]=1;rep(i,1,n)fc[i]=fc[i-1]*i;
    iv[n]=qpow(fc[n].x,mod-2);per(i,n,1)iv[i-1]=iv[i]*i;
    int c,t;cin>>c>>t;
    while(t--)
    Main();
    // debug();
    return 0;
}