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
int n, m;
vector<int> a[8020];
vector<tuple<int, int>> f[8020];
void dfs(int u)
{
    for (int col = 0; col < n; col++)
        f[u].emplace_back(1 << col, 0);
    for (int v : a[u])
    {
        // cout << u << ' ' << v << '\n';
        dfs(v);
        vector<tuple<int, int>> t;
        for (auto [S, v1] : f[u])
        {
            for (auto [T, v2] : f[v])
                t.emplace_back(S | T, v1 + v2);
        }
        sort(t.begin(), t.end(), greater<>());
        f[u].clear();
        for (auto [S, v1] : t)
        {
            if (f[u].empty() || S != get<0>(f[u].back()))
            {
                bool ok = 1;
                for (auto [T, v2] : f[u])
                {
                    if ((S | T) == T && v1 <= v2)
                    {
                        ok = 0;
                        break;
                    }
                }
                if (ok)
                    f[u].emplace_back(S, v1);
            }
        }
    }
    for (auto &[S, v] : f[u])
    {
        int x = 0;
        while (S >> x & 1)
            x++;
        v += x;
    }
    // for (auto [S, v] : f[u])
    // {
    //     cout << u << ' ' << bitset<7>(S) << ' ' << v << '\n';
    // }
}
void solve()
{
    read(n, m);
    for (int i = 2; i <= n; i++)
    {
        int p;
        read(p);
        a[p].emplace_back(i);
    }
    dfs(1);
    int ans = 0;
    for (auto &[S, v] : f[1])
        chkmx(ans, v);
    cout << ans << '\n';
    for (int i = 1; i <= n; i++)
        a[i].clear(), f[i].clear();
}
int main()
{
    FIO("tree");
    int t;
    read(t);
    while (t--)
        solve();
    return 0;
}
/*
com tree
time ./tree < tree1.in > tree.out && diff -ZB tree1.ans tree.out
time ./tree < tree2.in > tree.out && diff -ZB tree2.ans tree.out
time ./tree < tree3.in > tree.out && diff -ZB tree3.ans tree.out
time ./tree < tree4.in > tree.out && diff -ZB tree4.ans tree.out
time ./tree < tree5.in > tree.out && diff -ZB tree5.ans tree.out
time ./tree < tree6.in > tree.out && diff -ZB tree6.ans tree.out
time ./tree < tree7.in > tree.out && diff -ZB tree7.ans tree.out
*/