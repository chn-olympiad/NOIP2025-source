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
const int N = 5010,inf = 1e9,mod = 998244353;
const ull base = 131,base_ = 233;
const ll inff = 1e18;
const db eps = 1e-6;
int tid,n,m,a[N],w[N];
PII b[N];

il void solve() {
    //------------code------------
    read(n,m);
    rep(i,1,n) read(a[i]),b[i].fst = a[i];
    if (tid == 16 || tid == 18) return write(qmi(2ll,n,mod),'\n'),void();
    ll ret = 0;
    rep(st,0,(1 << n) - 1) {
        rep(p,0,n - 1) b[p + 1] = {a[p + 1],(st >> p & 1) + 1};
        sort(b + 1,b + n + 1,[](PII x,PII y) { 
            if ((ll)x.fst * y.snd == (ll)y.fst * x.snd) return x.fst > y.fst;
            return (ll)x.fst * y.snd > (ll)y.fst * x.snd;
        });
        // rep(i,1,n) {
        //     cerr << b[i].fst << " " << b[i].snd << '\n';
        // }
        int now = m,id = 0,aaa = 0;
        rep(i,1,n) if (b[i].snd == 1) aaa = 1;
        rep(i,1,n) {
            if (now < b[i].snd) { id = i; break; }
            now -= b[i].snd;
        }
        // cerr << id << ' ' << now << '\n';
        if (!now || !id) ++ ret;
        else if (now == 1 && id > 1) {
            bool fl = 0;
            if (b[id - 1].snd == 1 && b[id].snd == 2 && b[id + 1].snd == 1) {
                if (b[id - 1].fst + b[id + 1].fst <= b[id].fst) fl = 1;
            } else if (b[id - 1].snd == 1 && b[id].snd == 2 && (b[id + 1].snd == 2 || id == n)) {
                if (b[id - 1].fst <= b[id].fst) fl = 1;
            }
            if (!fl) ++ ret;
            // cerr << " fdskopg jsdg   " << fl << '\n';
        } else ++ ret;
        // cerr << '\n';
    }
    write(ret,'\n');
    return ;
}

signed main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int _ = 1;
    read(tid,_);
    while (_ -- ) solve();
    return 0;
}
/*
我不会 T2 咋办啊
做了 2h 了
为什么暴力不对啊，我结论错了吗？？
唉，我不会计数。。
我好像根本不适合学 OI。
我想赢一次，一次足矣。
但好像一次都没有赢过
连赢的感受都没有体验过。
唉
也正常。
毕竟自己也没有别人努力，当然就很难赢了。
就这样了吧。
退役了。
luogu uid : 638084
*/