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
const int N = 1e4+10,mo = 998244353;
static int a[N],n,m;
struct work1{
    bool flg[N];
    ll f[30];
    template<typename T1,typename T2>
    inline void ckmax(T1 &x,T2 y){
        x<y&&(x=y);
    }
    struct node{
        int x,v;
        bool operator<(const node &A)const {
            return v!=A.v?v>A.v:a[x]!=a[A.x]?a[x]>a[A.x]:x<A.x;
        }
    }tmp[N];
    inline ll cal1(){
        FOR(i,1,n)tmp[i] = {i,flg[i]?a[i]:a[i]*2};
        std::sort(tmp+1,tmp+1+n);
        int now = m;ll ans = 0;
        FOR(i,1,n){
            int x = tmp[i].x;
            if(now>=flg[x]+1)now-=flg[x]+1,ans+=a[x];
        }
        return ans;
    }
    inline ll cal2(){
        FOR(j,0,m)f[j] = 0;
        FOR(i,1,n){
            REP(j,m,flg[i]+1)ckmax(f[j],f[j-flg[i]-1]+a[i]);
        }
        // if(flg[1]==0&&flg[2]==1&&flg[3]==0){
        //     FOR(i,1,n){
        //         printf("i:%d\n",i);
        //         FOR(j,1,m)printf("%d ",f[j]);putchar(10);
        //     }
        // }
        
        ll ans = 0;
        FOR(j,0,m)ckmax(ans,f[j]);
        return ans;
    }
    int pw[N];
    inline void init_pw(int n){
        pw[0] = 1;
        FOR(i,1,n)pw[i] = pw[i-1]<<1;
    }
    inline void solve(){
        readx(n),readx(m);
        FOR(i,1,n)readx(a[i]);
        std::sort(a+1,a+1+n);

        int mxn = pw[n]-1,ans = 0;
        FOR(i,0,mxn){
            FOR(j,0,n-1)
                if(i&pw[j])flg[j+1] = 1;
                else flg[j+1] = 0;
            // FOR(i,1,n)printf("%d ",flg[i]);putchar(10);
            // printf("get:%lld %lld\n",cal1(),cal2());
            if(cal1()==cal2())++ans;
        }
        output(ans),putchar(10);
    }
    void main(){
        init_pw(10);
        int t;for(readx(t);t--;solve());
    }
}A;
struct work2{
    int pw[N];
    inline void init_pw(int n){
        pw[0] = 1;
        FOR(i,1,n)pw[i] = pw[i-1]*2ll%mo;
    }
    inline void solve(){
        readx(n),readx(m);
        int tx = 0;FOR(i,1,n)readx(tx);
        output(pw[n]),putchar(10);
    }
    void main(){
        init_pw(N-1);
        int t;for(readx(t);t--;solve());
    }
}B;
struct work3{
    int pw[N];
    inline void init_pw(int n){
        pw[0] = 1;
        FOR(i,1,n)pw[i] = pw[i-1]*2ll%mo;
    }
    inline void solve(){
        readx(n),readx(m);
        FOR(i,1,n)readx(a[i]);
        std::sort(a+1,a+1+n);
        int t = std::upper_bound(a+1,a+1+n,a[n]/2)-a,ans = pw[n];
        FOR(i,t,n-1){
            if(a[i]==a[n])break;
            int p = std::lower_bound(a+1,a+1+n,a[n]-a[i])-a;
            // printf("i:%d p-1:%d\n",i,p-1);
            ans = (0ll+ans-pw[p-1])%mo;
        }
        // ans = (0ll+pw[n]-ans)%mo;
        // printf("%d ",a[n]&1);
        output((0ll+ans+mo)%mo),putchar(10);
    }
    void main(){
        init_pw(N-1);
        int t;for(readx(t);t--;solve());
    }
}C;
signed main(){
    //file
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    //rd
    int c,t;
    readx(c);
    // A.main();
    // C.main();
    // B.main();
    // D.main();
    if(c<=5)A.main();
    else if((c>=7&&c<=9)||(c>=14&&c<=15)){
        C.main();
    }
    else if(c==18)B.main();
    else if((c>=10&&c<=12)||(c>=19&&c<=20)){
        B.main();
    }
    return 0;
}