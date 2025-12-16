#include <bits/stdc++.h>

// #define int long long
#define ll long long
#define ull unsigned long long
#define db double
#define ld long double
#define rep(i,l,r) for (int i = (int)(l); i <= (int)(r); ++ i )
#define rep1(i,l,r) for (int i = (int)(l); i >= (int)(r); -- i )
#define il inline
#define fst first
#define snd second
#define ptc putchar
#define vi vector<int>
#define pb emplace_back
#define sz(x) (int)(x.size())
#define all(x) x.begin(),x.end()
#define get(x) ((x - 1) / len + 1)
#define me(a,x) memset(a,x,sizeof a)
#define debug() puts("------------")

using namespace std;
typedef pair<int,int> PII;
typedef pair<int,PII> PIII;
typedef pair<ll,ll> PLL;
namespace szhqwq {
    template<class T> il void read(T &x) {
        x = 0; T f = 1; char ch = getchar();
        while (ch < '0' || ch > '9') { if (ch == '-') f = -1; ch = getchar(); }
        while (ch >= '0' && ch <= '9') { x = (x << 3) + (x << 1) + (ch ^ 48); ch = getchar(); }
        x *= f;
    }
    template<class T,class... Args> il void read(T &x,Args &...x_) { read(x); read(x_...); }
    template<class T> il void print(T x) {
        if (x < 0) ptc('-'), x = -x;
        if (x > 9) print(x / 10); ptc(x % 10 + '0');
    }
    template<class T,class T_> il void write(T x,T_ ch) { print(x); ptc(ch); }
    template<class T,class T_> il void chmax(T &x,T_ y) { x = x < (T)y ? (T)y : x; }
    template<class T,class T_> il void chmin(T &x,T_ y) { x = x > (T)y ? (T)y : x; }
    template<class T> il T gcd(T a,T b) { if (!b) return a; return gcd(b,a % b); }
    template<class T,class T_,class T__> il T qmi(T a,T_ b,T__ p) {
        T ret = 1; while (b) {
            if (b & 1) ret = ret * a % p;
            a = a * a % p; b >>= 1;
        } return ret;
    }
} using namespace szhqwq;
const int N = 8010,inf = 1e9,mod = 998244353;
const ull base = 131,base_ = 233;
const ll inff = 1e18;
const db eps = 1e-6;
int n,m,d[N],mxd[N];
int h[N],e[N],ne[N],idx;
int fa[N]; vi v;
bool vis[N];
int siz[N],val[N];

il void add(int a,int b) {
    e[idx] = b;
    ne[idx] = h[a];
    h[a] = idx ++;
    return ;
}

il void dfs(int u,int f) {
    d[u] = d[f] + 1;
    mxd[u] = d[u];
    fa[u] = f; siz[u] = 1;
    bool fl = 0;
    for (int i = h[u]; ~i; i = ne[i]) {
        int v = e[i];
        if (v == f) continue;
        dfs(v,u); chmax(mxd[u],mxd[v]);
        fl = 1; siz[u] += siz[v];
    }
    if (!fl) v.pb(u);
    return ;
}

ll ans = 0;
il void dfss(int u,int f) {
    int cnt = 0,mx = 0;
    for (int i = h[u]; ~i; i = ne[i]) {
        int j = e[i];
        if (j == f) continue;
        dfss(j,u);
        vis[u] |= vis[j];
        if (!vis[j]) cnt += siz[j];
        else chmax(mx,val[j]);
    }
    if (vis[u]) {
        ans += mx + cnt + 1;
        val[u] = mx + cnt + 1;
    } else val[u] = 0;
    return ;
}

il void solve() {
    //------------code------------
    read(n,m); idx = 0; ++ m;
    rep(i,1,n) h[i] = -1;
    rep(i,2,n) {
        int p; read(p);
        add(p,i);
    }
    v.clear();
    dfs(1,0);
    // for (auto x : v) cerr << x << " "; cerr << '\n';
    ll ret = 0;
    rep(st,0,(1 << sz(v)) - 1) {
        rep(i,1,n) vis[i] = 0,val[i] = 0;
        rep(i,0,sz(v) - 1) {
            if (st >> i & 1) vis[v[i]] = 1;
            else vis[v[i]] = 0;
        }
        ans = 0;
        dfss(1,0);
        chmax(ret,ans);
    }
    write(ret,'\n');
    return ;
}

signed main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int _ = 1;
    read(_);
    while (_ -- ) solve();
    return 0;
}