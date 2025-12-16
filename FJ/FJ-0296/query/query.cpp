#include <cstdio>
#include <cstdlib>
#include <cctype>
#include <cmath>
#include <algorithm>
#include <vector>
#define FOR(i,a,b) for(int i = (a);i <= (b);++i)
#define REP(i,a,b) for(int i = (a);i >= (b);--i)
#define GO(x) for(int i = h[x],y = e[i];i;y = e[i=ne[i]])
#define ve std::vector
#define ll long long
#define ull unsigned long long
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
const int N = 1e4+10;
const int M = 5e4+10;
const ll lnf = 1e18;
const ll nf = 1e9+10;
static int n,a[M],l[M],r[M],q;
static ll s[M];
inline void ckmax(int &x,int y){
    x<y&&(x=y);
}
struct work1{
    ull ans[M];
    struct node{
        int id,r;
    };
    ve<node> f[M];
    int st[M],hd,tl;
    int v[M],mx[N][N],g[M];
    int mxp[M][33];
    inline void pre(int len,int type){
        //saomiaoxian
        hd = tl = 1;
        for(int i = n;i >= 1;--i){
            for(;hd<tl&&st[hd]>i;++hd);
            if(i-len+1>=1){
                v[i-len+1] = s[i]-s[i-len];
                for(;hd<tl&&v[st[tl-1]]<=v[i-len+1];--tl);
                st[tl++] = i-len+1;
            }
            int &tmp = type==0?mx[i][len]:type==1?g[i]:mxp[i][len];
            if(hd<tl)tmp = v[st[hd]];
            else tmp = -nf;
        }
        //qy
        
        for(auto &t:f[len]){
            int id = t.id,r = t.r;
            FOR(i,1,n){
                int tmp = -nf;
                if(type==0){
                    FOR(j,len,r)ckmax(tmp,mx[i][j]);
                }
                else if(type==1){
                    tmp = g[i];
                }
                else if(type==2){
                    FOR(j,len,r)ckmax(tmp,mxp[i][j]);
                }
                
                // if(id==1)printf("i:%d %d %lld\n",i,t0[i].qy(r),tmp);
                ans[id] ^= (ull)i*tmp;
            }
        }
    }
    void main(int type){
        
        //qy
        // printf("q:%d\n",q);
        FOR(i,1,q){
            f[l[i]].push_back({i,r[i]});
        }
        if(type==0){
            REP(i,n,1)pre(i,type);
        }
        else if(type==1){
            REP(i,n,1)if(!f[i].empty())pre(i,type);
        }
        else if(type==2){
            REP(i,std::min(32,n),1)pre(i,type);
        }
        FOR(i,1,q)output(ans[i]),putchar(10);
    }
}A;
signed main(){
    //file
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    //rd
    readx(n);
    FOR(i,1,n)readx(a[i]);
    FOR(i,1,n)s[i] = s[i-1]+a[i];
    readx(q);
    bool flg0 = 1,flg1 = 1;
    FOR(i,1,q){
        readx(l[i]),readx(r[i]);
        flg0&=l[i]==r[i],flg1&=r[i]<=32;
    }
    //solve
    // printf("%d\n",n<=3e4?0:flg0?1:2);
    A.main(flg0?1:flg1?2:n<=3e4?0:3);
    // else if(flg1)C.main();
    
    return 0;
}