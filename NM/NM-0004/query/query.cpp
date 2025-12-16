#include<bits/stdc++.h>
#define rep(i, a, b) for(int i = (a); i <= (b); i ++ )
#define repf(i, a, b) for(int i = (a); i >= (b); i -- )
#define ls cur << 1
#define rs cur << 1 | 1
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const int N = 5e4 + 10;
int a[N]; ll pre[N]; int lg[N];
ll f[N][17]; // 15
ll Q(int l, int r)
{
    int len = r - l + 1;
    int k = lg[len];
    return min(f[l][k], f[r - (1 << k) + 1][k]);
}

int main()
{
    ios :: sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
     freopen("query.in", "r", stdin);
     freopen("query.out", "w", stdout);
    int n; cin >> n;
    rep(i, 1, n) cin >> a[i];
    rep(i, 2, n) lg[i] = lg[i >> 1] + 1;
    rep(i, 1, n) pre[i] = pre[ i - 1 ] + a[i];
    memset(f, 0x3f, sizeof f);
    rep(i, 0, n) f[i][0] = pre[i];
    rep(j, 1, 15) for(int i = 0; i + (1 << (j - 1)) <= n; i ++)
    f[i][j] = min(f[i][j - 1], f[i + (1 << (j - 1))][j - 1]);
    // rep(i, 1, n) cout << pre[i] << ' ';
    // cout << endl;
    // int q; cin >> q;
    // while(q --)
    // {
    // int l, r; cin >> l >> r; cout << Q(l, r) << endl;
    // }
    ull mm = 0; mm --;
    int q; cin >> q;
    while(q -- )
    {
        int L, R; cin >> L >> R;
        ull res = 0;
        rep(i, 1, n)
        {
            ll k = -1e16;
            int RR = min(R + i - 1, n);
            rep(x, i, RR)
            {
                int l = x + 1 - R, r = x + 1 - L;
                if(r < 1) continue;
                l = max(1, l);
                r = min(r, i);
                //cout << "x " << x << " l r " << l << ' ' << r << endl;
                k = max(k, pre[x] - Q(l - 1, r - 1));
                //cout << pre[x]  << ' ' << Q(l - 1, r - 1) << endl;
            }
            ull ppp = k * i;
            res ^= ppp;
        }
        cout << res << '\n';
    }
    return 0;
}