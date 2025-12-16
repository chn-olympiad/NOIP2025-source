#include<bits/stdc++.h>
using namespace std;
#define eb emplace_back
#define ep emplace
#define fi first
#define se second
#define mp make_pair
#define ffor(i,l,r) for(int i=(l),_=(r);i<=_;i++)
#define rfor(i,r,l) for(int i=(r),_=(l);i>=_;i--)
using ll = long long;
using ull = unsigned long long;
using pii = pair<int,int>;
using pll = pair<ll,ll>;
template<typename T1,typename T2>
void chkmax(T1& x,T2 y){x=x>y?x:y;}
template<typename T1,typename T2>
void chkmin(T1& x,T2 y){x=x<y?x:y;}
struct FastIO{
#define SZ (1<<20)
    char *p1,*p2,*p3,in[SZ],out[SZ];
#define pc(x) (p3==out+SZ&&fwrite(p3=out,1,SZ,stdout),*p3++=x)
#define gc() (p1==p2&&(p2=(p1=in)+fread(in,1,SZ,stdin),p1==p2)?EOF:*p1++)
    FastIO():p1(in),p2(in),p3(out){}
    ~FastIO(){fwrite(out,1,p3-out,stdout);}
template<typename T>
void read(T& x){
    x=0;
    T f=1;
    char ch=gc();
    while(ch<'0'||ch>'9')(ch=='-')&&(f=-1),ch=gc();
    while(ch>='0'&&ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=gc();
    x*=f;
}
template<typename T>
void write(T x){
    if(x<0)pc('-'),x=-x;
    if(x>9)write(x/10);
    pc(x%10+'0');
}
void putchar(char c){pc(c);}
}IO;
#define read IO.read
#define write IO.write
#define putchar IO.putchar
constexpr int N=5e3+100;
constexpr int mod = 998244353;
constexpr ll inf = 0x3f3f3f3f3f3f3f3f;
ll qpow(ll a,ll b){
    ll ret=1;
    while(b){
        if(b&1)ret=ret*a%mod;
        a=a*a%mod,b>>=1;
    }
    return ret;
}
ll C[N][N],pw[N];
void init(int n){
    C[0][0]=1;
    ffor(i,1,n){
        C[i][0]=1;
        ffor(j,1,i)C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
    }
    pw[0]=1;
    ffor(i,1,n)pw[i]=pw[i-1]*2%mod;
}
ll sum(ll n,ll m){
    if(m<0||n<m)return 0;
    else return C[n][m];
}
void solve(){
    ll n,m;
    cin>>n>>m;
    vector<ll>a(n+1);
    ffor(i,1,n)cin>>a[i];
    sort(a.begin()+1,a.begin()+n+1,greater<ll>());
    // ffor(i,1,n)cout<<a[i]<<' ';
    // cout<<'\n';
    ll ans=qpow(2,n);
    ffor(i,1,n-1){
        //剩0-
        int pr=0,pl=0;
        if(2*a[i+1]>a[i]){
        ffor(j,i+1,n){
            if(2*a[j]>a[i]){
                pr=pl=j;
                // cerr<<"i:"<<i<<'\n';
            }else{
                if(a[j]+a[pr]>=a[i])continue;
                while(pl-1>i&&a[pl-1]+a[j]<a[i])pl--;
                if(pl<=pr&&pl>i&&pr<j&&a[pl]+a[j]<a[i]&&a[pr]+a[j]<a[i]){
                    ans-=sum(pr-1,m-i)*pw[n-j]%mod;
                    ans+=sum(pl-2,m-i)*pw[n-j]%mod;
                }
            }
        }
        }
        //剩1-
        ffor(j,i,n){
            if(2*a[j]>a[i]&&a[j]<a[i]){
                // cout<<"i:"<<i<<" j:"<<j<<" ans1:"<<ans<<'\n';
                ans-=sum(j-2,m-i-1);
                // cout<<"ans2:"<<ans<<'\n';
            }
        }
        // cout<<"i:"<<i<<" ans:"<<ans<<'\n';
        ans%=mod;
    }
    cout<<(ans+mod)%mod<<'\n';
}
int main(){
    cin.tie(0)->ios::sync_with_stdio(0);
    #ifndef debug
        freopen("sale.in","r",stdin);
        freopen("sale.out","w",stdout);
    #endif
    init(5000);
    int c,T;
    cin>>c>>T;
    while(T--)solve();
    return 0;
}
//ulimit -v ($(512*1024))
//g++ -O2 sale.cpp -o sale -Wall -Wextra -std=c++14 && time ./sale && diff sale.out sale.ans -b -q
//g++ -O2 sale.cpp -o sale -Wall -Wextra -fsanitize=address,leak,undefined -Ddebug -std=c++14
//time ./sale < sale.in > sale.out && diff sale.out sale.ans -b -q