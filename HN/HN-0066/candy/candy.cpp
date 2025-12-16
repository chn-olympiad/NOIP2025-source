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
constexpr ll inf = 0x3f3f3f3f3f3f3f3f;
constexpr int N=2e5+100;
ll n,m;
ll w[N];
int main(){
    cin.tie(0)->ios::sync_with_stdio(0);
    #ifndef debug
        freopen("candy.in","r",stdin);
        freopen("candy.out","w",stdout);
    #endif
    cin>>n>>m;
    ll mn = inf;
    ffor(i,1,n){
        ll x,y;
        cin>>x>>y;
        w[i]=x,chkmin(mn,x+y);
    }
    sort(w+1,w+n+1);
    ll ans=m/mn*2;
    ffor(i,1,n){
        w[i]+=w[i-1];
        if(m>w[i])chkmax(ans,(m-w[i])/mn*2+i);
    }
    cout<<ans<<'\n';
    return 0;
}
//ulimit -v ($(512*1024))
//g++ -O2 candy.cpp -o candy -Wall -Wextra -std=c++14 && time ./candy && diff candy.out candy.ans -b -q
//g++ -O2 candy.cpp -o candy -Wall -Wextra -fsanitize=address,leak,undefined -Ddebug -std=c++14
//time ./candy.cpp < candy.in > candy.out && diff candy.out candy.ans -b -q