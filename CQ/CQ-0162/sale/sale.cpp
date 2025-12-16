#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N = 5e3 + 5, CI = 45, mod = 998244353;
int n, m, vis[N], v[N];
int fac[N], ifac[N];
int cia[CI];
struct Pair
{
    int x, id, w;
    bool operator>(const Pair &oth) const
    {
        if (x * oth.w == oth.x * w)
        {
            if (x == oth.x)
                return id < oth.id;
            return x > oth.x;
        }
        return x * oth.w > oth.x * w;
    }
} a[N], b[N], c[N * 2];
inline int qpow(int x, int k)
{
    int res = 1;
    while (k)
    {
        if (k & 1)
            res = res * x % mod;
        x = x * x % mod;
        k >>= 1;
    }
    return res;
}
inline int inv(int x) { return qpow(x, mod - 2); }
inline int C(int n, int m) { return fac[n] * ifac[m] % mod * ifac[n - m] % mod; }
signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    fac[0] = 1;
    for (int i = 1; i < N; ++i)
        fac[i] = fac[i - 1] * i % mod;
    ifac[N - 1] = inv(fac[N - 1]);
    for (int i = N - 1; i; --i)
        ifac[i - 1] = ifac[i] * i % mod;
    int case_id, T;
    cin >> case_id >> T;
    // if (case_id >= 10 && case_id <= 12 || case_id == 19 || case_id == 20)
    // {
    //     while (T--)
    //     {
    //         cin >> n >> m;
    //         for (int i = 1, x; i <= n; ++i)
    //             cin >> x;
    //         cout << qpow(2, n) << '\n';
    //     }
    //     return 0;
    // }
    if (case_id <= 5)
    {
        while (T--)
        {
            cin >> n >> m;
            for (int i = 1; i <= n; ++i)
                cin >> cia[i];
            Pair v[25];
            int res = qpow(2, n);
            for (int s = 0; s < 1 << n; ++s)
            {
                int cnt = 0;
                for (int i = 1; i <= n; ++i)
                    v[cnt++] = {cia[i], i, (s >> i - 1 & 1) + 1};
                sort(v, v + cnt, greater<>{});
                int k = m;
                int p1 = -1, p2 = -1, p3 = -1;
                for (int i = 0; i < cnt; ++i)
                    if (k >= v[i].w)
                    {
                        k -= v[i].w;
                        if (v[i].w == 1)
                        {
                            p1 = p3;
                            p3 = i;
                        }
                        if (k == 0)
                            break;
                    }
                    else if (p2 == -1)
                        p2 = i;
                if (!k && p1 != -1 && p1 < p2 && p2 < p3)
                {
                    if (v[p2].x > v[p1].x + v[p3].x)
                        res = (res - 1 + mod) % mod;
                }
                if (k && p2 != -1 && p3 != -1)
                {
                    // assert(v[p2].w == 2);
                    if (v[p2].x > v[p3].x)
                        res = (res - 1 + mod) % mod;
                }
            }
            cout << res << '\n';
        }
        return 0;
    }
    while (T--)
    {
        cin >> n >> m;
        for (int i = 1; i <= n; ++i)
        {
            int x;
            cin >> x;
            a[i] = {x, i, 1};
            b[i] = {x, i, 2};
        }
        sort(a + 1, a + n + 1, greater<>{});
        sort(b + 1, b + n + 1, greater<>{});
        int cnt = 0;
        {
            int i = 1, j = 1;
            while (i <= n && j <= n)
                c[++cnt] = a[i] > b[j] ? a[i++] : b[j++];
            while (i <= n)
                c[++cnt] = a[i++];
            while (j <= n)
                c[++cnt] = b[j++];
        }
        // assert(cnt == n << 1);
        int A = 0, x = 0;
        int res = 0, tot = n;
        for (int i = 1; i <= cnt; ++i)
        {
            if (c[i].w == 1)
            {
                int j = i + 1;
                while (j <= cnt && c[j].w == 2)
                    ++j;
                if (j <= cnt && c[j].w == 1)
                {
                    int _x = x;
                    int _tot = tot - (!vis[c[i].id] + !vis[c[j].id]);
                    int _A = A - vis[c[i].id] * 2 - vis[c[j].id] * 2;
                    copy(vis, vis + n + 1, v);
                    // assert(!vis[c[i].id] && !vis[c[j].id]);
                    for (int k = i + 1; k < j; ++k)
                        if (c[k].id != c[i].id && c[k].id != c[j].id)
                        {
                            int &V = v[c[k].id];
                            int y = 2 * _x - (m - (_A - V) - 2);
                            if (y >= 0 /* && c[k].x > c[i].x + c[j].x */)
                            {
                                // assert(_tot - !V >= 0);
                                int pre = _x ? C(_x, y) : 1;
                                int suf = qpow(2, _tot - !V);
                                res = (res + pre * suf % mod) % mod;
                            }
                            if (++V == 1)
                                _A += 2, --_tot;
                            else
                                --_A, ++_x;
                        }
                    int k = j + 1;
                    while (k <= cnt)
                    {
                        if (c[k].id != c[i].id)
                        {
                            if (c[k].id == c[j].id)
                                break;
                            int &V = v[c[k].id];
                            if (++V == 1)
                                _A += 2, --_tot;
                            else
                                --_A, ++_x;
                        }
                        ++k;
                    }
                    if (k <= cnt)
                    {
                        bool fl = 1;
                        for (int p = k + 1; p <= cnt; ++p)
                            if (c[p].w == 1)
                            {
                                fl = 0;
                                break;
                            }
                        if (!fl)
                            continue;
                        // assert(c[k].w == 2);
                        int &V = v[c[k].id];
                        int y = 2 * _x - (m - (_A - V) - 2);
                        if (y >= 0 /* && c[k].x > c[i].x */)
                        {
                            // assert(_tot >= 0);
                            int pre = _x ? C(_x, y) : 1;
                            int suf = qpow(2, _tot);
                            res = (res + pre * suf % mod) % mod;
                        }
                    }
                }
            }
            // core end
            if (++vis[c[i].id] == 1)
                A += c[i].w, --tot;
            else
                A -= c[i].w ^ 3, ++x;
        }
        cout << (qpow(2, n) - res + mod) % mod << '\n';
        fill(vis, vis + n + 1, 0);
    }
    return 0;
}