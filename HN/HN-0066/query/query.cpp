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
constexpr int N=5e4+100;
int n,q,a[N];
vector<pii>e[N];
int main(){
    cin.tie(0)->ios::sync_with_stdio(0);
    #ifndef debug
        freopen("query.in","r",stdin);
        freopen("query.out","w",stdout);
    #endif
    cin>>n>>q;
    ffor(i,1,n)cin>>a[i];
    while(q--){
        int l,r;
        cin>>l>>r;
        mutiset<int>buc;
        int tag=0;
        vector<int>cur(n+1);
        ull ans=0;
        ffor(i,1,n)e[i].clear();
        ffor(i,1,n){
            tag+=a[i];
            cur[i]=0;
            ffor(k,i-l+1,min(i-r+1,i-l+100)){
                e[k].eb(cur[k]+tag,1),e[i+1].eb(cur[k]+tag,-1);
            }
        }
        ffor(i,1,n){
            for(auto v:vec[i])if(v.se==1)buc.ep(v.fi);
            else buc.erase(buc.find(v.fi));
            ans^=(ull)i*(*buc.rbegin());
        }
        cout<<ans<<'\n';
    }
    return 0;
}
//ulimit -v ($(512*1024))
//g++ -O2 query.cpp -o query -Wall -Wextra -std=c++14 && time ./query && diff query.out query.ans -b -q
//g++ -O2 query.cpp -o query -Wall -Wextra -fsanitize=address,leak,undefined -Ddebug -std=c++14
//time ./query.cpp < query.in > query.out && diff query.out query.ans -b -q