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
const int MAXN=4010;
int n,Q;
ll a[MAXN],sa[MAXN];
ll ans[MAXN][MAXN];
int qL[MAXN],qR[MAXN];
ull oans[MAXN];
ll b[MAXN];
int q[MAXN],h,t;
void main(){
    read(n);
    for(int i=1;i<=n;++i)read(a[i]),sa[i]=sa[i-1]+a[i];
    for(int len=1;len<=n;++len){
        for(int i=1;i<=n-len+1;++i)
            b[i]=sa[i+len-1]-sa[i-1];
        h=1,t=0;
        for(int i=1;i<=n;++i){
            if(i<=n-len+1){
                while(h<=t&&b[q[t]]<=b[i])--t;
                q[++t]=i;
            }
            if(q[h]<i-len+1)++h;
            ans[len][i]=b[q[h]];
        }
    }
    
    read(Q);
    for(int i=1;i<=Q;++i){
        read(qL[i]),read(qR[i]);
        oans[i]=0;
        for(int j=1;j<=n;++j){
            ll mx=-1e18;
            for(int k=qL[i];k<=qR[i];++k)chmax(mx,ans[k][j]);
            
            oans[i]^=mx*j;
        }
        printf("%llu\n",oans[i]);
    }
}
}
bool ed_M;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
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