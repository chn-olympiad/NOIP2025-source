#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> PII;
typedef long double ld;
typedef unsigned long long ull;

bool be_M;
int C;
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
const int MAXN=100010;
const int P=998244353;
ll fac[MAXN],ifac[MAXN],pw2[MAXN];
ll qpow(ll a,ll b,ll p){
    ll c=1;for(;b;b>>=1,a=a*a%p)if(b&1)c=c*a%p;return c;
}
ll C(int n,int m){
    if(m<0||n<m)return 0;
    return fac[n]*ifac[m]%P*ifac[n-m]%P;
}
void gskinit(){
    pw2[0]=1;for(int i=1;i<=100000;++i)pw2[i]=pw2[i-1]*2%P;
    fac[0]=1;for(int i=1;i<=100000;++i)fac[i]=fac[i-1]*i%P;
    ifac[100000]=qpow(fac[100000],P-2,P);
    for(int i=100000-1;i>=0;--i)ifac[i]=ifac[i+1]*(i+1)%P;
}
int n,m;
int a[MAXN];
pair<int,int> b[MAXN];
int c[MAXN],sc[MAXN];
int pos[MAXN][2];
void main(){
    read(n),read(m);
    for(int i=1;i<=n;++i)read(a[i]),a[i]*=2;
    for(int i=1;i<=n;++i)b[i]={a[i],i},b[i+n]={a[i]/2,i};
    sort(b+1,b+2*n+1,[&](PII x,PII y){
        if(x.first!=y.first)return x.first<y.first;
        if(a[x.second]!=a[y.second])return a[x.second]<a[y.second];
        return x.second<y.second;
    });
    for(int i=1;i<=2*n;++i){
        c[i]=b[i].first==a[b[i].second]?1:2;
        sc[i]=sc[i-1]+(c[i]==1);
        if(c[i]==1)pos[b[i].second][1]=i;
        else pos[b[i].second][0]=i;
    }
    ll ans=0;
    // for(int i=1;i<=2*n;++i){
    //     printf("{%d,%d} ",b[i].first,b[i].second);
    // }
    // puts("");
    // for(int i=1;i<=2*n;++i){
    //     printf("%d ",c[i]);
    // }
    // puts("");
    for(int i=2*n;i>=1;--i){
        if(c[i]==1){//fix y
            int y=b[i].second;
            for(int j=i+1;j<=2*n;++j)if(c[j]==1){
                int z=b[j].second;
                int v=a[z]-a[y];
                if(!(pos[z][0]<i))continue;

                int cnt=0;
                if(a[b[1].second]<v&&1<pos[z][0]){
                    int l=1,r=pos[z][0]-1,mid;
                    while(l<r){
                        mid=l+r+1>>1;
                        if(b[mid].first<v)l=mid;
                        else r=mid-1;
                    }
                    if(l<=r)cnt+=sc[l];
                }
                int cnt1=sc[2*n]-sc[i-1]; 
                int cnt2=sc[j-1]-sc[i];
                int cnt3=sc[2*n]-sc[j];
                for(int x=0;x<=cnt3;++x)
                    ans=(ans+C(cnt3,x)*C(cnt2,cnt1+x-1-(m-1))%P*((pw2[cnt]-1)+(a[y]<a[z]))%P)%P;
            }

        }
    }
    ans=(pw2[n]+P-ans)%P;
    printf("%lld\n",(ans%P+P)%P);
}
}
bool ed_M;
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int T=1;cin>>C>>T;
    GSK::gskinit();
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