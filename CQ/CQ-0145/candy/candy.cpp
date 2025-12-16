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
const int N = 1e5 + 10,inf = 1e9,mod = 998244353;
const ull base = 131,base_ = 233;
const ll inff = 1e18;
const db eps = 1e-6;
int n; ll m;
struct node { int x,y,sum; } a[N];

il void solve() {
    //------------code------------
    read(n,m);
    ll mn = inff,valx = 0,valy = 0;
    rep(i,1,n) {
        read(a[i].x,a[i].y);
        a[i].sum = a[i].x + a[i].y;
        if (a[i].sum < mn) mn = a[i].sum,valx = a[i].x,valy = a[i].y;
        else if (a[i].sum == mn && a[i].x < valx) valx = a[i].x,valy = a[i].y;
    }
    ll ans = m / mn * 2ll; ll ret = ans;
    sort(a + 1,a + n + 1,[](node aa,node bb) { return aa.x < bb.x; });
    ll now = m % mn,cnt = m / mn;
    // cout << ans << " " << now << " " << valx << " " << valy << " dsa fgas f\n";
    // rep(i,1,n) cout << a[i].x << " " << a[i].y << '\n';
    rep(i,1,n) {
        if (now >= a[i].x) now -= a[i].x,++ ret;
        else {
            if (!cnt) break;
            ret -= 2ll; -- cnt;
            now += mn - a[i].x;
            if (now < 0) break;
            ++ ret;
        }
        chmax(ans,ret);
    }
    write(ans,'\n');
    return ;
}

signed main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int _ = 1;
    // read(_);
    while (_ -- ) solve();
    return 0;
}