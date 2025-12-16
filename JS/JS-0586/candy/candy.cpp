#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
template<typename T>
inline void chmax(T &a,T b){
    if(a<b) a=b;
}
template<typename T>
inline void chmin(T &a,T b){
    if(a>b) a=b;
}
const int SZ=1<<20;
char buf[SZ],*p1,*p2,ch;
#define gc() (p1==p2&&(p1=buf,p2=buf+fread(buf,1,SZ,stdin)),(p1==p2?EOF:*p1++))
template<typename T> void read(T &x){
    x=0; bool f=0; ch=gc();
    while(!isdigit(ch)){
        if(ch=='-') f=1;
        ch=gc();
    }
    while(isdigit(ch)){
        x=x*10+(ch-'0');
        ch=gc();
    }
    if(f) x=-x;
}
template<typename T> void write(T x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9) write(x/10);
    putchar('0'+x%10);
}
namespace cl{
    const int N=1e5+5,MOD=998244353;
    int n; ll m;
    ll a[N],b[N];
    void main(){
        cin>>n>>m;
        ll minn=5e18;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
            chmin(minn,a[i]+b[i]);
        }
        ll ans=0;
        sort(a+1,a+n+1);
        for(int i=0;i<=n;i++){
            if(m<a[i]) break;
            m-=a[i]; 
            chmax(ans,i+m/minn*2);
        }
        cout<<ans<<'\n';
    }
}
int main(){
    assert(freopen("candy.in","r",stdin));
    assert(freopen("candy.out","w",stdout));
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T=1;
    //cin>>T;
    while(T--){
        cl::main();
    }
    return 0;
}