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
    freopen("test.in","r",stdin);
    freopen("test.out","w",stdout);
}
bool M1;
const int INF=0x3f3f3f3f;
const ll INFLL=0x3f3f3f3f3f3f3f3f;
const ld eps=1e-9;
void solve() {
    
}
bool M2;
// g++ test.cpp -std=c++14 -O2 -Wall -o test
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