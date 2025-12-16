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
};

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
}; // namespace mathh

namespace TT {
const int MAX_N = 5e4 + 10;
ll a[MAX_N];
vector<ll> b[MAX_N],b2[MAX_N];
int n;
int work() {
    cin >> n;
    rep(i,1,n)cin >> a[i];
    rep(i,1,n)a[i]+=a[i-1];
    int q;
    cin >> q;
    while(q--){
        int L, R;
        cin >> L >> R;
        rep(len, L, R)  {
            rep(l, 1, n) {
                int r = l + len - 1;
                if (r > n)break;
                // [l, r] max a[r]-a[l-1]
                b[l].push_back(a[r]-a[l-1]);
                b2[r+1].push_back(a[r]-a[l-1]);
            }
        }
        multiset<int,greater<int>>st;
        unsigned long long ans = 0;
        rep(i,1,n){
            for(auto it : b[i]) st.insert(it);
            for(auto it : b2[i]) st.erase(st.find(it));
            ans ^= 1ull*i*(*st.begin());
            b[i].clear(),b2[i].clear();
        }
        cout << ans << "\n";
    }
    return 0;
}
}; // namespace TT

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    TT::work();
    return 0;
}
