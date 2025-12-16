#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> PII;
typedef long double ld;
typedef unsigned long long ull;

bool be_M;
namespace GSK{
template<typename T>
void read(T &a){
    a=0;char c;int f=1;
    while(!isdigit(c=getchar()))if(c=='-')f=-1;
    do a=a*10+c-'0';
    while(isdigit(c=getchar()));
    a*=f;
}
template<typename T>
void write(T a){
    if(a<0)putchar('-'),a=-a;
    if(a>=10)write(a/10);
    putchar('0'+a%10);
}
template<typename T1,typename T2>
void chmin(T1 &x,T2 y){if(x>y)x=y;}
template<typename T1,typename T2>
void chmax(T1 &x,T2 y){if(x<y)x=y;}
template<typename T>
void abs(T x){return x>=0?x:-x;}
void gskinit(){
}
int n;ll m;
const int MAXN=200010;
struct Candy{
    int x,y;
}a[MAXN];
const int INF=2000000100;
void main(){
    read(n),read(m);
    int mn2=INF;
    for(int i=1;i<=n;++i){
        read(a[i].x),read(a[i].y);
        mn2=min(mn2,a[i].x+a[i].y);
    }
    sort(a+1,a+n+1,[&](Candy x,Candy y){return x.x<y.x;});
    ll ans=m/mn2*2;
    for(int i=1;i<=n;++i){
        m-=a[i].x;
        if(m<0)break;
        ans=max(ans,i+m/mn2*2);
    }
    printf("%lld\n",ans);
}
}
bool ed_M;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int T=1;//cin>>T;
    while(T--)GSK::main();
    // cerr<<"Time "<<(ld)clock()/CLOCKS_PER_SEC*1000<<" ms"<<endl;
    // cerr<<"Memo "<<(ld)(&ed_M-&be_M)/1024/1024<<" MB"<<endl;
    return 0;
}
/*
clear if there's multiple tests
note the int/ll will break
note the initial value is correct
you shall test the maximum input for time/memo
*/