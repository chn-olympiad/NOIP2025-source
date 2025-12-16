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
typedef long long ll;
typedef unsigned long long ull;
int n, Q;
ll a[50020];
ll s[50020];
int q[50020], hd, tl;
ll ans[50020];
int fa[50020];
int F(int u) { return fa[u] ^ u ? fa[u] = F(fa[u]) : u; }
void U(int u, int v)
{
    u = F(u), v = F(v);
    if (u == v)
        return;
    fa[u] = v;
}
int main()
{
    FIO("query");
    read(n);
    for (int i = 1; i <= n; i++)
        read(a[i]);
    for (int i = 1; i <= n; i++)
        s[i] = s[i - 1] + a[i];
    read(Q);
    while (Q--)
    {
        int L, R;
        read(L, R);
        for (int i = 1; i <= n + 1; i++)
            fa[i] = i;
        memset(ans, 128, sizeof(ans));
        vector<tuple<ll, int, int>> vec;
        vec.reserve(n);
        for (int i = 1; i <= n; i++)
        {
            ll mx = ans[0];
            for (int j = max(0, i - R); j <= i - L; j++)
            {
                chkmx(ans[j], mx);
                chkmx(mx, s[i] - s[j]);
            }
            if (mx != ans[0])
                vec.emplace_back(mx, max(0, i - L) + 1, i);
        }
        sort(vec.begin(), vec.end(), greater<>());
        for (auto [v, l, r] : vec)
        {
            // cout << v << ' ' << l << ' ' << r << '\n';
            // for (int i = l; i <= r; i++)
            //     chkmx(ans[i], v);
            int x = F(l);
            while (x <= r)
            {
                chkmx(ans[x], v);
                U(x, x + 1);
                x = F(x);
            }
        }
        ull A = 0;
        for (ull i = 1; i <= n; i++)
            A ^= i * ans[i];
        cout << A << '\n';
    }
    return 0;
}
/*
com query
time ./query < query1.in > query.out && diff -ZB query1.ans query.out
time ./query < query2.in > query.out && diff -ZB query2.ans query.out
time ./query < query3.in > query.out && diff -ZB query3.ans query.out
time ./query < query4.in > query.out && diff -ZB query4.ans query.out
time ./query < query5.in > query.out && diff -ZB query5.ans query.out
time ./query < query6.in > query.out && diff -ZB query6.ans query.out
time ./query < query7.in > query.out && diff -ZB query7.ans query.out
*/