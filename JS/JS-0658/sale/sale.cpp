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

namespace TT2 {
const int mod = 998244353;
constexpr int MAX_N = 5000 + 10;
int dp[MAX_N][2];
int fac[MAX_N];
int a[MAX_N];
int n, m;

int getx(int s, int limit) {
    return (mathh::qpow(2ll, 1ll*s, 1ll*mod) - mathh::qpow(2ll, 1ll*s - limit, 1ll*mod) + mod) % mod;
}
void work2() {
    int limit = min(m, n); // ans -> [1, limit]
    int max2 = m-limit;
    sort(a+1,a+n+1); // max yuan [1,limit]
    // a[i]*{1,2}
    ll ans = 0;
    // [n-limit+1, n] zhong jiagewei 2 deshuliang <= (m - limit)
    dp[0][0] = getx(limit, max2);
    cout << dp[0][0] << "\n";
    for (int i = 1; i <= n - limit; i++) {
        dp[i][0] = (dp[i - 1][0] + dp[i - 1][1]) % mod;
        int id = lower_bound(a+1,a+n+1,a[i]*2) - a - 1;
        if (id > n - limit) {
            if (a[id] * 2 < a[i] * 2) {
                dp[i][1] = 0;
            } else {
                if (id - limit + 1 > max2){
                    dp[i][1] = 0;
                } else {
                    // [1, limit-1] [limit, id] [id+1, n]
                    dp[i][1] = getx(n - id, max2 - (id - limit + 1));
                    dp[i][1] = dp[i][1] * mathh::qpow(2ll, i-1ll, 1ll*mod) % mod;
                }
            }
            // limit ... id ... n
        } else {
            dp[i][1] = (dp[i][0] + dp[i][1]) % mod;
        }
        TRG("%d: %d %d\n", i, dp[i][0], dp[i][1]);
        // case1
    }
    cout << dp[n-limit][0] << " " << dp[n-limit][1] << "\n";
    // i > limit
    // p1*2
    // ai*2 <= a[limit] ok
    // ai*2 > a[limit]
    // 1. a[find(a) < a[i]*2] * 2 < a[i]*2 0
    // 2. limit is a[a[find(a) < a[i]*2] .... limit] must * 2
    // ai <= a[limit] ok
}

int C(int x, int y) {
    if (y > x || y < 0) return 0;
    return 1ll*fac[x] * mathh::qpow(fac[x-y],mod-2,mod)%mod * mathh::qpow(fac[y],mod-2,mod)%mod;
}

int getx2(int s, int t) {
    // C(2s-t+1,t-s)
    return C(2 * s - t + 1, t - s);
}

int f[MAX_N];

int work() {
    fac[0]=1;
    rep(i,1,MAX_N-1) {
        fac[i]=1ll*fac[i-1]*i % mod;
    }
    cin >> n >> m;
    rep(i,1,n) cin >> a[i];
    sort(a+1,a+n+1,greater<int>());
    rep(i,1,n) {
        f[i] = lower_bound(a+1,a+n+1,(int)((a[i]+0.5)/2), greater<int>()) - a - 1;
    }
    int ans = 0;
    rep(i,1,n) {
        int ans1 = 1ll*getx2(i-1,m-2)*mathh::qpow(2ll, 1ll*n-f[i], 1ll*mod) % mod;
        int ans2 = 0;
        if (i == m) {
            ans2 = mathh::qpow(2ll, 1ll*n-i, 1ll*mod);
        }
        rep (j,1,i-1){
            // [...2(j)...1(i)]
            ans2 += getx2(i-j-1,m-j-2) * mathh::qpow(2ll, 1ll*n-max(f[j], i), 1ll*mod)%mod;
            ans2 %= mod;
        }
        cout << ans1 << " " << ans2 << "\n";
        // [...,2]*2^{n-f}
        // [...,1]*2^{n-max(f_max, i)}
        // f_i >= f_i+1 >= f_i+2
        // [i+1,f] must be 2
        // [f+1,n] suibian
        // purpose: a[i] / 2 < a[j] (i<j<=n) price is 2
    }
    return 0;
}
}; // namespace TT

namespace TT {
const int mod = 998244353;
constexpr int MAX_N = 5000 + 10;
ll dp[MAX_N];
int a[MAX_N], w[MAX_N];
int n, m;
int run1(){
    memset(dp, 0, sizeof(dp));
    rep(i,1,n) {
        for(int j = m; j >= w[i]; j--) dp[j] = max(dp[j], dp[j-w[i]]+a[i]);
    }
    return dp[m];
}
int run2(){
    vector<pii> p;
    rep(i,1,n){
        p.push_back({2*a[i]/w[i],a[i]});
    }
    sort(p.begin(),p.end(), greater<pii>());
    ll cnt = 0, sum = m;
    for (auto it : p) {
        int ai = it.se;
        int wi = 2 * it.se / it.fi;
        if (sum < wi) continue;
        else sum -= wi, cnt += ai;
    }
    return cnt;
}

int work() {
    cin >> n >> m;
    rep(i,1,n) cin >> a[i];
    it (m == 2*n-1){
        int ans = 0;
        for (int i = 1; i <= n; i++) {
            w[i] = 2;
        }
        if (run1() == run2()){
            ans++;
        }
        cout << mathh::qpow(2ll, 1ll*n, 1ll*mod) - 1 + ans << "\n";
    }else{
    int ans = 0;
    for (int c = 0; c < (1<<n); c++){
        for (int i = 1; i <= n; i++) {
            w[i] = (c >> (i-1) & 1) + 1;
        }
        if (run1() == run2()){
            ans++;
        }
    }
    cout << ans << "\n";}
    return 0;
}
}; // namespace TT


int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    int c, t;
    cin >> c >> t;
    while (t--) {
    TT::work();
    }
    return 0;
}

/*

0 1
3 2
5 3 1

1 1 1

4 * 2

*/
