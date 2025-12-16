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
const int MAX_N = 8000 + 10;
vector<int> e[MAX_N];
int p[MAX_N];
int w[MAX_N];
int n, m;

int ans;

void dfs2(int u) {

}

void dfs(int pos){
    if (pos == n + 1){
        ans = max(ans, dfs2(1));
        return 0;
    }
    for (int i = 0; i < 7; i++) {
        w[pos] = i;
        dfs(pos+1);
    }
}

int work() {
    cin >> n >> m;
    rep(i,1,n)e[i].clear();
    rep(i,2,n){cin >> p[i];e[p[i]].push_back(i);}
    dfs(1);
    cout << 0 << "\n";
    return 0;
}
}; // namespace TT

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    int T;
    cin >> T;while(T--)
    TT::work();
    return 0;
}
