#include<bits/stdc++.h>
// #define int long long
#define ll long long
#define ld double
#define PII pair<int,int>
#define ull unsigned long long
#define chkmax(a,b) a=max(a,b)
#define chkmin(a,b) a=min(a,b)
#define rep(k,l,r) for(int k=l;k<=r;++k)
#define per(k,r,l) for(int k=r;k>=l;--k)
#define cl(f,x) memset(f,x,sizeof(f))
#define popcount(x) __builtin_popcount(x)
#define lg(x) (31-__builtin_clz(x))
using namespace std;
void file_IO() {
    freopen("query.in","r",stdin);
    freopen("query.ans","w",stdout);
}
bool M1;
const int INF=0x3f3f3f3f;
const ll INFLL=0x3f3f3f3f3f3f3f3f;
const ld eps=1e-9;
const int N=5e4+5;
int a[N],n,L,R;
ll ans[N],pre[N];
void init() {
    scanf("%d",&n);
    rep(i,1,n)
        scanf("%d",&a[i]);
}
void solve() {
    scanf("%d%d",&L,&R);
    --L; --R;
    rep(i,1,n)
        ans[i]=-INFLL,pre[i]=pre[i-1]+a[i];
    rep(i,1,n) {
        rep(j,i+L,min(n,i+R)) {
            rep(k,i,j)
                chkmax(ans[k],pre[j]-pre[i-1]);
        }
    }
    ull res=0;
    rep(i,1,n)
        res^=((ull)i)*((ull)ans[i])
        ,fprintf(stderr,"answer of %d = %lld\n",i,ans[i])
        ;
    printf("%llu\n",res);
}
bool M2;
// g++ baoli.cpp -std=c++14 -O2 -Wall -o baoli
signed main() {
    file_IO();
    init();
    int testcase=1;
    scanf("%d",&testcase);
    while(testcase--)
        solve();
    fprintf(stderr,"used time = %dms\n",(signed)(1000*clock()/CLOCKS_PER_SEC));
    fprintf(stderr,"used memory = %dMB\n",(signed)((&M2-&M1)/1024/1024));
    return 0;
}