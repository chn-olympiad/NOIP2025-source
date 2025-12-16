#include <bits/stdc++.h>
using namespace std;
#define fin(x) freopen(x,"r",stdin)
#define fout(x) freopen(x,"w",stdout)
#define int long long
#define rep(i,n) for(int i = 1;i <= n;++i)
#define rpt(i,a,n) for(int i = a;i <= n;++i)
#define pre(i,n) for(int i = n;i;--i)
#define repg(i,u) for(int i = head[u];i;i = e[i].nxt)
bool St;
constexpr int N = 1e5 + 5,inf = 1e18;
int n,m,mn = inf,res,id;
struct node{
    int x,y;
    inline bool operator < (const node & b) const {
        return x < b.x;
    }
}a[N];
bool En;
signed main(){
//    fin("candy1.in"),fout("candy.out");
    fin("candy.in"),fout("candy.out");
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    rep(i,n) cin>>a[i].x>>a[i].y,mn = min(mn,a[i].x + a[i].y);
    sort(a + 1,a + n + 1);
    for(id = 1;id <= n && m >= a[id].x && a[id].x * 2 < mn;++id) ++res,m -= a[id].x;
    res += m / mn * 2,m %= mn;
    if(m + a[id-1].x >= mn) ++res,m = (m + a[id-1].x) % mn;
    for(;id <= n && m >= a[id].x;++id) ++res,m -= a[id].x;
    cout<<res;
    cerr<<'\n'<<(&St - &En) / 1024.0 / 1024;
    cerr<<'\n'<<1.0 * clock() / CLOCKS_PER_SEC;
    return 0;
}
//!noip@Nov29,2025:dream
