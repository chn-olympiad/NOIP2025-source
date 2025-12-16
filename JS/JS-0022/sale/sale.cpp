// #include <bits/stdc++.h>
// using namespace std;
// #define FIO(filename)                    \
//     freopen(filename ".in", "r", stdin); \
//     freopen(filename ".out", "w", stdout);
// typedef long long ll;
// template <typename T>
// void read(T &x)
// {
//     x = 0;
//     int f = 1;
//     char c = getchar_unlocked();
//     for (; c < '0' || c > '9'; c = getchar_unlocked())
//         if (c == '-')
//             f = -f;
//     for (; c >= '0' && c <= '9'; c = getchar_unlocked())
//         x = x * 10 + c - '0';
//     x *= f;
// }
// template <typename T, typename... Args>
// void read(T &x, Args &...y)
// {
//     read(x);
//     read(y...);
// }
// template <typename T>
// void chkmx(T &x, T y) { x = max(x, y); }
// const int P = 998244353;
// int n, m;
// ll a[5020];
// ll fac[5020];
// ll ifac[5020];
// ll pw[5020];
// ll qpow(ll x, ll y)
// {
//     ll ret = 1;
//     for (; y > 0; y >>= 1)
//     {
//         if (y & 1)
//             (ret *= x) %= P;
//         (x *= x) %= P;
//     }
//     return ret;
// }
// ll C(int n, int i) { return n < 0 || i < 0 || i > n ? 0 : fac[n] * ifac[i] % P * ifac[n - i] % P; }
// void solve()
// {
//     read(n, m);
//     for (int i = 1; i <= n; i++)
//         read(a[i]);
//     sort(a + 1, a + n + 1);
//     ll ans = 0;
//     for (int x = 0; x <= n; x++)
//     {
//         for (int y = x + 1; y <= n; y++)
//         {
//             int cnt = 0;
//             int no = 0;
//             for (int i = y + 1; i <= n; i++)
//             {
//                 if (a[i] > a[x] + a[y])
//                     cnt++;
//                 else
//                     no++;
//             }
//             ll tmp = 0;
//             for (int c = 0; c <= n; c++)
//             {
//                 if ((!(m & 1)) && (c & 1))
//                     continue;
//                 for (int k = 0; k <= cnt; k++)
//                 {
//                     int cost = (x != 0) + (y != 0) + 2 * cnt - k;
//                     if (cost <= m)
//                     {
//                         if (cost == m && x >= 1)
//                             (tmp += C(cnt, k) * C(no, c - k) % P * pw[x - 1]) %= P;
//                         else
//                             (tmp += C(cnt, k) * C(no, c - k) % P) %= P;
//                     }
//                 }
//             }
//             (ans += tmp) %= P;
//             cout << x << ' ' << y << ' ' << tmp << '\n';
//         }
//     }
//     if (!(m & 1))
//     {
//         for (int i = 1; i <= n; i++)
//         {
//             int j = i;
//             while (j <= n && a[j] <= a[i] * 2)
//                 j++;
//             // cout << i << ' ' << j << '\n';
//             if (2 * (n - j + 1) >= m)
//                 ans += pw[i - 1];
//         }
//     }
//     cout << ans + 1 << '\n';
// }
// int main()
// {
//     // FIO("sale");
//     fac[0] = 1;
//     for (int i = 1; i <= 5000; i++)
//         fac[i] = fac[i - 1] * i % P;
//     ifac[5000] = qpow(fac[5000], P - 2);
//     for (int i = 5000; i >= 1; i--)
//         ifac[i - 1] = ifac[i] * i % P;
//     pw[0] = 1;
//     for (int i = 1; i <= 5000; i++)
//         pw[i] = pw[i - 1] * 2 % P;
//     int t;
//     read(*new int, t);
//     while (t--)
//         solve();
//     return 0;
// }
// /*
// com sale
// time ./sale < sale1.in > sale.out && diff -ZB sale1.ans sale.out
// time ./sale < sale2.in > sale.out && diff -ZB sale2.ans sale.out
// time ./sale < sale3.in > sale.out && diff -ZB sale3.ans sale.out
// time ./sale < sale4.in > sale.out && diff -ZB sale4.ans sale.out
// time ./sale < sale5.in > sale.out && diff -ZB sale5.ans sale.out
// time ./sale < sale6.in > sale.out && diff -ZB sale6.ans sale.out
// time ./sale < sale7.in > sale.out && diff -ZB sale7.ans sale.out
// */
#include <bits/stdc++.h>
using namespace std;
#define FIO(filename)                    \
    freopen(filename ".in", "r", stdin); \
    freopen(filename ".out", "w", stdout);
typedef long long ll;
template <typename T>
void read(T &x)
{
    x = 0;
    int f = 1;
    char c = getchar_unlocked();
    for (; c < '0' || c > '9'; c = getchar_unlocked())
        if (c == '-')
            f = -f;
    for (; c >= '0' && c <= '9'; c = getchar_unlocked())
        x = x * 10 + c - '0';
    x *= f;
}
template <typename T, typename... Args>
void read(T &x, Args &...y)
{
    read(x);
    read(y...);
}
template <typename T>
void chkmx(T &x, T y) { x = max(x, y); }
const int P = 998244353;
int n, m;
ll a[5020];
ll pw[5020];
ll ans = 0;
vector<int> F;
vector<int> G;
int tcid;
void solve()
{
    read(n, m);
    for (int i = 1; i <= n; i++)
        read(a[i]);
    sort(a + 1, a + n + 1);
    if (n <= 10)
    {
        ll ans = 0;
        for (int S = 0; S < 1 << n; S++)
        {
            vector<int> F;
            vector<int> G;
            for (int i = 0; i < n; i++)
            {
                if (S >> i & 1)
                    F.emplace_back(i + 1);
                else
                    G.emplace_back(i + 1);
            }
            reverse(F.begin(), F.end());
            reverse(G.begin(), G.end());
            ll f[m + 5] = {};
            for (int i : F)
            {
                for (int j = m; j >= 1; j--)
                    chkmx(f[j], f[j - 1] + a[i]);
            }
            for (int i : G)
            {
                for (int j = m; j >= 2; j--)
                    chkmx(f[j], f[j - 2] + a[i]);
            }
            ll mx = f[m];
            // {
            //     int cnt = 0;
            //     vector<int> tf = F;
            //     if ((m & 1) && (tf.size()))
            //         tf.erase(tf.begin()), cnt++;
            //     int x = 0 >= tf.size() ? 0 : tf[0];
            //     int y = (tf.size() & 1 ? 0 : 1 >= tf.size() ? 0
            //                                                 : tf[1]);
            //     if (x == 0 && y == 0)
            //     {
            //         {
            //             cout << "t1: " << '\n';
            //             cout << "cost 1: ";
            //             for (int i : F)
            //                 cout << i << ' ';
            //             cout << '\n';
            //             cout << "cost 2: ";
            //             for (int i : G)
            //                 cout << i << ' ';
            //             cout << '\n';
            //             ans++;
            //         }
            //     }
            //     else
            //     {
            //         for (int i : G)
            //         {
            //             if (a[i] > a[x] + a[y])
            //                 cnt += 2;
            //         }
            //         for (int i : tf)
            //         {
            //             if (i > x)
            //                 cnt++;
            //         }
            //         cnt += (x != 0) + (y != 0);
            //         if (cnt <= m)
            //         {
            //             {
            //                 cout << "t1: " << '\n';
            //                 cout << "cost 1: ";
            //                 for (int i : F)
            //                     cout << i << ' ';
            //                 cout << '\n';
            //                 cout << "cost 2: ";
            //                 for (int i : G)
            //                     cout << i << ' ';
            //                 cout << '\n';
            //                 ans++;
            //             }
            //         }
            //     }
            // }
            ll rem = m;
            ll tot = 0;
            int i = 0, j = 0;
            while (i < F.size() || j < G.size())
            {
                // if (rem == 2)
                // {
                //     int x = i + 0 >= F.size() ? 0 : F[i + 0];
                //     int z = i + 1 >= F.size() ? 0 : F[i + 1];
                //     int y = j + 0 >= G.size() ? 0 : G[j + 0];
                //     cout << a[x] << ' ' << a[y] << ' ' << a[z] << '\n';
                //     if (a[x] + a[z] < a[y] && a[x] * 2 > a[y])
                //     {
                //         cout << "WARN" << '\n';
                //         cout << (a[x] + a[z] < a[y] && a[x] * 2 > a[y]) << '\n';
                //     }
                // }
                if (i == F.size())
                {
                    if (rem >= 2)
                        rem -= 2, tot += a[G[j]];
                    j++;
                }
                else if (j == G.size())
                {
                    if (rem >= 1)
                        rem -= 1, tot += a[F[i]];
                    i++;
                }
                else if (a[G[j]] >= a[F[i]] * 2)
                {
                    if (rem >= 2)
                        rem -= 2, tot += a[G[j]];
                    j++;
                }
                else
                {
                    if (rem >= 1)
                        rem -= 1, tot += a[F[i]];
                    i++;
                }
            }
            // cout << S << ' ' << tot << ' ' << mx << ' ' << rem << '\n';
            if (tot == mx)
            {
                // cout << "t2: " << '\n';

                // cout << "cost 1: ";
                // for (int i : F)
                //     cout << i << ' ';
                // cout << '\n';
                // cout << "cost 2: ";
                // for (int i : G)
                //     cout << i << ' ';
                // cout << '\n';
                ans++;
            }
            // else
            // {
            //     cout << "failed: " << '\n';
            //     cout << "cost 1: ";
            //     for (int i : F)
            //         cout << a[i] << ' ';
            //     cout << '\n';
            //     cout << "cost 2: ";
            //     for (int i : G)
            //         cout << a[i] << ' ';
            //     cout << '\n';
            //     continue;
            //     ll mx = f[m];
            //     ll rem = m;
            //     ll tot = 0;
            //     int i = 0, j = 0;
            //     while (i < F.size() || j < G.size())
            //     {
            //         if (rem == 2)
            //         {
            //             int x = i + 0 >= F.size() ? 0 : F[i + 0];
            //             int z = i + 1 >= F.size() ? 0 : F[i + 1];
            //             int y = j + 0 >= G.size() ? 0 : G[j + 0];
            //             cout << a[x] << ' ' << a[y] << ' ' << a[z] << '\n';
            //             if (a[x] + a[z] < a[y] && a[x] * 2 > a[y])
            //             {
            //                 cout << "WARN" << '\n';
            //                 cout << (a[x] + a[z] < a[y] && a[x] * 2 > a[y]) << '\n';
            //             }
            //         }
            //         if (i == F.size())
            //         {
            //             if (rem >= 2)
            //                 rem -= 2, tot += a[G[j]];
            //             j++;
            //         }
            //         else if (j == G.size())
            //         {
            //             if (rem >= 1)
            //                 rem -= 1, tot += a[F[i]];
            //             i++;
            //         }
            //         else if (a[G[j]] >= a[F[i]] * 2)
            //         {
            //             if (rem >= 2)
            //                 rem -= 2, tot += a[G[j]];
            //             j++;
            //         }
            //         else
            //         {
            //             if (rem >= 1)
            //                 rem -= 1, tot += a[F[i]];
            //             i++;
            //         }
            //     }
            // }
        }
        cout << ans << '\n';
        return;
    }
    if (tcid == 18)
        return cout << pw[n] << '\n', void();
    if (7 <= tcid && tcid <= 9 || 14 <= tcid && tcid <= 15)
    {
        ll ans = 0;
        for (int x = 1; x <= n; x++)
        {
            if (a[x] * 2 <= a[n] || x == n)
                (ans += pw[x - 1]) %= P;
        }
        if (n >= 2)
        {
            for (int x = 1; x <= n; x++)
            {
                for (int y = x + 1; y <= n; y++)
                {
                    int mx = n;
                    if (mx == x || mx == y)
                        mx--;
                    if (mx == x || mx == y)
                        mx--;
                    if (a[y] * 2 <= a[mx] || a[x] + a[y] > a[mx])
                        (ans += pw[x - 1]) %= P;
                }
            }
        }
        cout << ans << '\n';
        return;
    }
    // else
    // {
    // }
}
int main()
{
    FIO("sale");
    pw[0] = 1;
    for (int i = 1; i <= 5000; i++)
        pw[i] = pw[i - 1] * 2 % P;
    int t;
    read(tcid, t);
    while (t--)
        solve();
    return 0;
}
/*
com sale
time ./sale < sale1.in > sale.out && diff -ZB sale1.ans sale.out
time ./sale < sale2.in > sale.out && diff -ZB sale2.ans sale.out
time ./sale < sale3.in > sale.out && diff -ZB sale3.ans sale.out
time ./sale < sale4.in > sale.out && diff -ZB sale4.ans sale.out
time ./sale < sale5.in > sale.out && diff -ZB sale5.ans sale.out
time ./sale < sale6.in > sale.out && diff -ZB sale6.ans sale.out
time ./sale < sale7.in > sale.out && diff -ZB sale7.ans sale.out
*/