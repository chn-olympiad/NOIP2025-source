#include<bits/stdc++.h>
#define rep(i, l, r) for(int i = l, i##KON = r; i <= i##KON; ++i)
#define per(i, l, r) for(int i = l, i##KON = r; i >= i##KON; --i)
using ll = long long;
using namespace std;
constexpr int N{10005}, P{998244353};
int tid, T, n, m, a[N], pre[N], suf[N], p2[N];
ll pw[N], fac[N], inv[N], sp[N];
struct node
{
    int x, w, id;
    bool operator<(const node& o) const
    {
        return x * o.w < o.x * w || (x * o.w == o.x * w && x < o.x);
    }
} p[N];
inline ll C(int n, int m)
{
    return n >= m && m >= 0 ? fac[n] * inv[m] % P * inv[n - m] % P : 0;
}
inline ll calc(int m, int c1, int c2)
{
    return C(c1, m - c2);
}
bitset<N> vis, fc;
void solve()
{
    cin >> n >> m;
    rep(i, 1, n)
    {
        cin >> a[i];
        p[i] = {a[i], 2, i};
        p[i + n] = {a[i], 1, i};
    }
    if(m == 1)
    {
        cout << pw[n] << '\n';
        return;
    }
    sort(p + 1, p + n * 2 + 1);
    //rep(i,1,n*2)cout<<p[i].x<<' '<<p[i].w<<endl;
    int c[3]{};
    sp[0] = 1;
    suf[n << 1 | 1] = 0;
    per(i, n << 1, 1)
        suf[i] = suf[i + 1] + (p[i].w == 2);
    rep(i, 1, n << 1)
    {
        pre[i] = pre[i - 1] + (p[i].w == 1); // the number of 1s in the prefix
        sp[i] = (sp[i - 1] + (p[i].w == 1) * pw[pre[i - 1]]) % P;
        if(p[i].w == 2)
            p2[p[i].id] = i;
    }
    ll rev = 0; //the number of ways that do not satisfy the constraints. bu mj zu tc jm de fh an uu.
    rep(i, 1, n << 1)
    {
        if(p[i].w == 2)
        {
            int fc2 = 0, k = i - 1;
            rep(j, i + 1, n << 1)
            {
                if(p[j].w == 1 && p[j].x < p[i].x)
                {
                    ll cnt = calc(m - 2 - 2 * fc2, (n * 2 - j) - suf[j + 1] - 1, suf[i + 1] - fc2);
                    while(k > 0 && p[k].x + p[j].x >= p[i].x)
                    {
                        for(--k; p[k].w == 2; --k);
                    } // di yi ge mj zu de x
                    //cout<<i<<' '<<j<<' '<<m - 2 - 2 * fc2<<' '<<(n * 2 - j) - suf[j + 1]-1<<' '<<suf[i + 1] - fc2<<' '<<cnt<<' '<<sp[k]<<endl;
                    (rev += cnt * sp[k]) %= P;
                    fc2 += p2[p[j].id] > i;
                    if(m - 2 < 2 * fc2)
                        break;
                }
            }
        }
    }
    cout << (pw[n] + P - rev) % P << '\n';
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    pw[0] = fac[0] = inv[0] = inv[1] = 1;
    rep(i, 1, N - 1)
        fac[i] = fac[i - 1] * i % P, pw[i] = pw[i - 1] * 2 % P;
    rep(i, 2, N - 1)
        inv[i] = (P - P / i) * inv[P % i] % P;
    rep(i, 2, N - 1)
        inv[i] = inv[i - 1] * inv[i] % P;
    for(cin >> tid >> T; T--;)
        solve();
    return 0;
}
/*
0 1
5 5
48 33 24 24 25

0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/