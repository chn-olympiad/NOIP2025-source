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
const int N = 3010,inf = 1e9;
const ull base = 131,base_ = 233;
const ll inff = 1e18;
const db eps = 1e-6;
int n,m,a[N];
int ret[N];
ll s[N];
__int128 mod = 1;
int hh,tt,q[N];
ll ans[N][N];

il void solve() {
    //------------code------------
    read(n);
    rep(i,1,64) mod *= (ull)2;
    rep(i,1,n) read(a[i]),s[i] = s[i - 1] + a[i];
    rep(len,1,n) {
        hh = 1,tt = 0;
        q[++ tt] = 1;
        rep(i,1,n) {
            while (hh <= tt && q[hh] + len - 1 < i) ++ hh;
            ans[i][len] = s[q[hh] + len - 1] - s[q[hh] - 1];
            if (i + len <= n) 
                while (hh <= tt && s[i + len] - s[i] > s[q[tt] + len - 1] - s[q[tt] - 1])
                    -- tt;
            q[++ tt] = i + 1;
        }
    }
    read(m);
    while (m -- ) {
        int l,r; read(l,r);
        ll val = 0;
        rep(i,1,n) {
            ll mx = -inff;
            rep(j,l,r) chmax(mx,ans[i][j]);
            // cerr << mx * i << " " << (val ^ (mx * i)) << '\n';
            if (mx < 0) {
                __int128 xxx = mx + mod;
                val ^= (__int128)xxx * i;
            } else val ^= mx * i;
        }
        write(val,'\n');
    }
    return ;
}

signed main() {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int _ = 1;
    // read(_);
    while (_ -- ) solve();
    return 0;
}