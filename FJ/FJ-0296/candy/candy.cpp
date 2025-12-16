#include <cstdio>
#include <cstdlib>
#include <cctype>
#include <cmath>
#include <algorithm>
#define FOR(i,a,b) for(int i = (a);i <= (b);++i)
#define REP(i,a,b) for(int i = (a);i >= (b);--i)
#define ll long long
static char stkk[200];
template<typename T>inline void output(T x){
    if(!x)return putchar('0'),void();
    if(x<0)x = ~x+1,putchar('-');
    int top = 0;
    for(;x;stkk[++top]=x%10^48,x/=10);
    for(;top;putchar(stkk[top--]));
}
template<typename T>inline void readx(T &x){
    x = 0;int y = 1;char c = getchar();
    for(;c<48||c>58;c = getchar())if(c=='-')y = -1;
    for(;c>=48&&c<=58;c = getchar())x = (x<<1)+(x<<3)+(c^48);
    x *= y;
}
const int N = 1e5+10;
const ll lnf = 1e18;
static int x[N],y[N],n;
static ll m;
struct work1{
    int tmp[N];
    void main(){
        ll mi = lnf;
        FOR(i,1,n)mi = std::min(mi,0ll+x[i]+y[i]);
        ll ans = (m/mi)*2;

        FOR(i,1,n)tmp[i] = x[i];
        std::sort(tmp+1,tmp+1+n);
        ll pres = 0;
        FOR(i,1,n){
            pres+=tmp[i];
            if(pres>m)break;
            ans = std::max(ans,i+((m-pres)/mi)*2);
        }
        output(ans),putchar(10);
    }
}A;
signed main(){
    //file
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    //rd
    readx(n),readx(m);
    FOR(i,1,n)readx(x[i]),readx(y[i]);
    //solve
    A.main();
    return 0;
}