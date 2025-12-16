#include <cstdio>
#include <cstdlib>
#include <cctype>
#include <cmath>
#include <algorithm>
#define FOR(i,a,b) for(int i = (a);i <= (b);++i)
#define REP(i,a,b) for(int i = (a);i >= (b);--i)
#define GO(x) for(int i = h[x],y = e[i];i;y = e[i=ne[i]])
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
const int N = 8e3+10;
const ll lnf = 1e18;
struct work1{
    int sn[N],sz[N],n,m;
    int e[N],ne[N],h[N],tot;
    ll ans;
    inline void add(int x,int y){
        e[++tot] = y,ne[tot] = h[x],h[x] = tot;
    }
    void dfs0(int x){
        sn[x] = 0;sz[x] = 1;
        // printf("x:%d\n",x);
        GO(x){
            dfs0(y);
            sz[x]+=sz[y];
            if(sz[sn[x]]<sz[y])sn[x] = y;
        }
    }
    ll f[N][N][2],g[N],tmp[N];
    void cal(int x){
        if(!x)return;
        ans+=sz[x];
        cal(sn[x]);
    }
    void dfs1(int x){
        cal(sn[x]);
        ans+=sz[sn[x]]+1;
        GO(x)if(y!=sn[x])dfs1(y);
    }
    inline void solve(){
        readx(n),readx(m);ans = 0;
        int fr;FOR(i,2,n)readx(fr),add(fr,i);

        dfs0(1);

        dfs1(1);
        output(ans),putchar(10);

        FOR(i,1,n)h[i] = 0;tot = 0;ans = 0;
    }
    void main(){
        int t;for(readx(t);t--;solve());
    }
}A;
signed main(){
    //file
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    A.main();
    return 0;
}