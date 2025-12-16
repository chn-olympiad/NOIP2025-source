#include<bits/stdc++.h>
#define rep(i, s, t) for(int i = (s); i <= (t); i ++)
#define per(i, s, t) for(int i = (s); i >= (t); i --)
using namespace std;
template<typename T> void chmin(T& x, T y) { x = min(x, y); }
template<typename T> void chmax(T& x, T y) { x = max(x, y); }
typedef long long ll;

const int N = 1e4 + 5, p = 998244353;
int n, s, a[N], c[N];
int b[N], h;

inline void add(int &x, int y) { x = (x + y) % p; }

int fac[N], ifac[N], pw2[N];

ll qpow(ll a, ll b)
{
    if(!b) return 1;
    return ((b & 1) ? a : 1ll) * qpow(a * a % p, b >> 1) % p;
}

void init()
{
    fac[0] = ifac[0] = 1;
    rep(i, 1, N - 1) fac[i] = 1ll * fac[i - 1] * i % p;
    ifac[N - 1] = qpow(fac[N - 1], p - 2);
    per(i, N - 2, 1) ifac[i] = 1ll * ifac[i + 1] * (i + 1) % p;
    pw2[0] = 1; rep(i, 1, N - 1) pw2[i] = pw2[i - 1] * 2 % p;
}

ll C(ll a, ll b)
{
    if(a < b || a < 0 || b < 0) return 0;
    return 1ll * fac[a] * ifac[b] % p * ifac[a - b] % p;
}

void solve()
{
    cin >> n >> s;
    h = 0;
    rep(i, 0, n + 1) a[i] = b[i] = 0;
    rep(i, 1, n) cin >> a[i], b[++h] = a[i];
    sort(b + 1, b + n + 1);
    h = unique(b + 1, b + h + 1) - b - 1;
    rep(i, 1, h) c[i] = 0;
    // rep(i, 1, n) a[i] = lower_bound(b + 1, b + h + 1, a[i]) - b, c[a[i]] ++;
    sort(a + 1, a + n + 1);

    int ans = 0;

    rep(i, 1, n)
    {
        int stl = 0, stk = 0;
        rep(j, 0, n) if(a[i] > a[j] * 2)
        {
            int vk = a[i] - a[j]; // bi/2 < ak < vk, wk = 1
            int l = 0, m = 0, r = 0, tl = 0;
            while(stl <= n && a[n - stl] >= vk) stl ++;
            while(stk <= n && a[n - stk] * 2 > a[i]) stk ++;
            // rep(k, 1, n)
            //     if(k == i || k == j);
            //     else if(k > i) l ++;
            //     else if(a[k] >= vk) tl ++;
            //     else if(a[k] * 2 > a[i] && a[k] < vk) m ++;
            //     else if(k < j) r ++;
            l = n - i;
            r = max(0, j - 1);
            tl = stl - l - 1;
            // cerr << m << " " << stk - stl << endl;
            m = stk - stl;
            assert(l >= 0 && r >= 0);
            // cerr << l + tl << " " << s - l - 1 << endl;
            // rep(t, 0, l + tl) if(s - l - t - 1)
            // {
            //     cerr << i << " " << j << " " << l << " " << m << " " << r << " " << t << " " << 1ll * C(l, t) * C(m, s - l - t - 1) % p * pw2[r] << endl;
            //     add(ans, 1ll * C(l + tl, t) * C(m, s - l - t - 1) % p * pw2[r] % p);
            // }
            int tex = s - l - 1, ex = 0;
            if(tex >= 0) add(ans, -1ll * C(l + tl, tex) * C(m, s - l - tex - 1) % p * pw2[r] % p);
            int res = 0;
            res = C(l + tl + m, s - l - 1) * pw2[r] % p;
            add(ans, res);
        }
    }
    ans = ((pw2[n] - ans) % p + p) % p;

    cout << ans << "\n";
}

signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    init();
    ios::sync_with_stdio(0);cin.tie(0);
    int c, t; cin >> c >> t;
    while(t --) solve();

    return 0;
}