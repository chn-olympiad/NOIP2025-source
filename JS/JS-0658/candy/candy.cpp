#include <bits/stdc++.h>
// #include <ext/pb_ds/assoc_container.hpp>
using namespace std;

#define rep(i, l, r) for (int i = (l); i <= (r); i++)
#define fi first
#define se second
#define sz(x) (int)(x).size()
#define TRG(fmt, args... ) \
    fprintf(stderr, "  TRC(%s:%d): \t" fmt, __func__, __LINE__, args)
using ll = long long;
using vi = vector<int>;
using pii = pair<int, int>;
using vl = vector<ll>;

namespace BIT {
template<typename _Tp>
struct BIT {
    _Tp *tr;size_t sz;
    ~BIT() { delete []tr; }
    void init(size_t n) {
        sz = n;
        tr = new _Tp[sz+1]{0};
    }
    void update(size_t id, _Tp d) {
        while (id <= sz) { tr[id] += d;id += id&-id; }
    }
    _Tp query(size_t id) {
        _Tp res = 0;
        while (id) { res += tr[id];id -= id&-id; }
        return res;
    }
};
}

namespace mathh {
template <typename _Tp>
_Tp qpow(_Tp a, _Tp b, _Tp mod) {
    _Tp res = 1;
    a %= mod;
    while (b) {
        if (b & 1) res = res * a % mod;
        b >>= 1, a = a * a % mod;
    }
    return res;
}
} // namespace mathh

namespace TT {
constexpr int MAX_N = 1e5 + 10;
int n;
pii a[MAX_N];
ll m;
bool cmp(const pii &x, const pii &y){
    int x1 = (x.fi + x.se), y1 = (y.fi + y.se);
    // if (x1 == y1) return x.fi < y.fi;
    return x1 < y1;
}
bool cmp2(const pii &x, const pii &y){
    return x.fi < y.fi;
}

void work1(){
    ll ans = 0;
    sort(a+1,a+n+1,cmp);
    rep(i,1,n){
        //cout << a[i].fi << " " << a[i].se << "\n";
        ll buy = m / (a[i].fi + a[i].se);
        // TRG("%d %d\n", a[i].fi + a[i].se, buy);
        ans += buy * 2;
        m -= buy * (a[i].fi + a[i].se);
    }// TRG("%d\n", ans);
    sort(a+1,a+n+1,cmp2);
    rep(i,1,n){
        if (m < a[i].fi) break;
        // if (a[i].fi >= mn) break;
        m -= a[i].fi;ans++;
    }// TRG("%d\n", ans);
}
//vector<pii> p;
int work() {
    cin >> n >> m;
    rep(i,1,n) cin >> a[i].fi >> a[i].se;
    int mn = a[1].fi + a[1].se;
    rep(i,2,n) mn = min(mn, a[i].fi + a[i].se);
    ll ans = m/mn*2;
    //int buy = m / mn;ans += buy * 2;m -= buy * mn;
    //rep(i,1,n) p.push_back({a[i].fi + a[i].se, 1});
    sort(a+1,a+n+1,cmp2);
    ll price = 0;
    rep(i,1,n){
        price += a[i].fi;
        if (price <= m)
        ans = max(ans, (m - price) / mn * 2 + i);
    }
    cout << ans;
    return 0;
}
} // namespace TT

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    TT::work();
    return 0;
}
