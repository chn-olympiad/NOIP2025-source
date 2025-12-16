#include <bits/stdc++.h>
using namespace std;
// template <typename T>
// void _db(const T &x) { cerr << ' ' << '[' << x << ']'; }
// template <typename T, typename... Args>
// void _db(const T &x, Args... temps) { _db(x), _db(temps...); }
// #define de(...) cerr << " line " << __LINE__ << " : " << #__VA_ARGS__ << " = ", _db(__VA_ARGS__), cerr << endl
typedef long long ll;
const int N = 8e3 + 5;
const int M = 20;
#define endl '\n'
const int mod = 998244353;

int n, m, siz[M];
vector<int> g[N];
int f[M][1 << M], h[1 << M];
vector<int> v[1 << M];

int cal(int x)
{
    for (int i = 0; i <= n; i++)
    {
        if (!(x & (1 << i)))
        {
            return i;
        }
    }
    return n + 1;
}

void dfs(int x)
{
    for (auto y : g[x])
    {
        dfs(y);
        for (int i = 0; i <= siz[x]; i++)
        {
            for (auto S : v[i])
            {
                h[S] = f[x][S];
                f[x][S] = 0;
            }
        }
        for (int i = 0; i <= siz[x]; i++)
        {
            for (auto S : v[i])
            {
                for (int j = 0; j <= siz[y]; j++)
                {
                    for (auto T : v[j])
                    {
                        f[x][S | T] = max(f[x][S | T], h[S] + f[y][T]);
                    }
                }
            }
        }
        siz[x] += siz[y];
    }
    for (int i = 0; i <= siz[x]; i++)
    {
        for (auto S : v[i])
        {
            h[S] = f[x][S];
            f[x][S] = 0;
        }
    }
    for (int i = 0; i <= siz[x]; i++)
    {
        for (auto S : v[i])
        {
            for (int i = 0; i < n; i++)
            {
                f[x][S | (1 << i)] = max(f[x][S | (1 << i)], h[S] + cal(S | (1 << i)));
            }
        }
    }
    ++siz[x];
}

void Main()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        g[i].clear();
    for (int i = 2, x; i <= n; i++)
    {
        cin >> x;
        g[x].emplace_back(i);
    }
    memset(f, 0, sizeof f);
    memset(siz, 0, sizeof siz);
    dfs(1);
    int res = 0;
    for (int i = 0; i < (1 << n); i++)
    {
        res = max(res, f[1][i]);
    }
    cout << res << endl;
}

signed main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    for (int i = 0; i < (1 << 18); i++)
    {
        v[__builtin_popcount(i)].emplace_back(i);
    }
    int TaskCnt = 1;
    cin >> TaskCnt;
    while (TaskCnt--)
        Main();

    return 0;
}