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
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
}
bool M1;
const int INF=0x3f3f3f3f;
const ll INFLL=0x3f3f3f3f3f3f3f3f;
const ld eps=1e-9;
const int N=1e5+5;
int a[N];
void solve() {
    int n;
    ll m;
    scanf("%d%lld",&n,&m);
    int mn=2e9;
    rep(i,1,n) {
        int x,y;
        scanf("%d%d",&x,&y);
        a[i]=x;
        chkmin(mn,x+y);
    }
    sort(a+1,a+n+1);
    ll res=m/mn*2;
    rep(i,1,n) {
        m-=a[i];
        if(m>=0)
            chkmax(res,i+m/mn*2);
    }
    printf("%lld\n",res);
}
bool M2;
// g++ candy.cpp -std=c++14 -O2 -Wall -o candy
signed main() {
    file_IO();
    int testcase=1;
    // scanf("%d",&testcase);
    while(testcase--)
        solve();
    fprintf(stderr,"used time = %d\n",(signed)(1000*clock()/CLOCKS_PER_SEC));
    fprintf(stderr,"used memory = %d\n",(signed)((&M2-&M1)/1024/1024));
    return 0;
}