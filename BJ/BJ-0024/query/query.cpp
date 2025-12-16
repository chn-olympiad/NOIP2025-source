#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <cmath>
#include <queue>
#include <set>
#include <map>
#include <bitset>
#include <iomanip>
#include <functional>
#include <numeric>
#include <ctime>
#include <random>
#include <chrono>
#include <cassert>

typedef long long ll;
typedef unsigned long long ull;
typedef double lf;
typedef unsigned int uint;

using namespace std;

namespace FastIO
{
    const int MAXSIZE = 1 << 20;
    char buf[MAXSIZE], *p1, *p2;
    #define gc (p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, MAXSIZE, stdin), p1 == p2) ? EOF : *p1++)
    template <typename T>
    inline void read(T &x)
    {
        x = 0; char ch = gc; bool f = 0;
        while (ch < '0' || ch > '9') { if (ch == '-') f = 1; ch = gc; }
        while (ch >= '0' && ch <= '9') x = x * 10 + (ch ^ 48), ch = gc;
        if (f) x = -x;
    }
} using FastIO::read;

const int MAXN = 5e4 + 10;
const ll inf = 1e17;

int n, q, a[MAXN];
ll s[MAXN];

int lg[MAXN]; ll f[20][MAXN], g[20][MAXN];
inline ll qmin(int l, int r)
{
    l = max(l, 0), r = min(r, n);
    if (l > r) return inf;
    int s = lg[r - l + 1] - 1;
    return min(f[s][l], f[s][r - (1 << s) + 1]);
}
inline ll qmax(int l, int r)
{
    l = max(l, 0), r = min(r, n);
    if (l > r) return -inf;
    int s = lg[r - l + 1] - 1;
    return max(g[s][l], g[s][r - (1 << s) + 1]);
}

int lb[20], rb[20];
ll res[20][MAXN], rr[MAXN][20][20];

ll b[MAXN], c[MAXN];
int st[MAXN], head, tail;
inline void solve(int l, int r, ll *ans)
{
    for (int i = 1; i <= n; i++)
    {
        b[i] = qmax(i + l - 1, i + r - 1) - s[i - 1];
        c[i] = s[i] - qmin(i - r, i - l);
    }
    // for (int i = 1; i <= n; i++) cout << b[i] << " "; cout << "\n";
    head = 1, tail = 0;
    for (int i = 1; i <= n; i++)
    {
        while (head <= tail && b[st[tail]] < b[i]) tail--;
        while (head <= tail && i - st[head] + 1 > l) head++;
        st[++tail] = i;
        if (head <= tail) ans[i] = max(ans[i], b[st[head]]);
    }
    head = 1, tail = 0;
    for (int i = n; i >= 1; i--)
    {
        while (head <= tail && c[st[tail]] < c[i]) tail--;
        while (head <= tail && st[head] - i + 1 > l) head++;
        st[++tail] = i;
        if (head <= tail) ans[i] = max(ans[i], c[st[head]]);
    }
}

ll ret[MAXN];

int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    read(n);
    for (int i = 1; i <= n; i++) read(a[i]), s[i] = s[i - 1] + a[i];
    for (int i = 1; i <= n + 1; i++) lg[i] = lg[i >> 1] + 1;
    for (int i = 0; i <= n; i++) f[0][i] = s[i], g[0][i] = s[i];
    for (int j = 1; j < lg[n + 1]; j++)
        for (int i = 0; i + (1 << j) - 1 <= n; i++)
            f[j][i] = min(f[j - 1][i], f[j - 1][i + (1 << j - 1)]),
            g[j][i] = max(g[j - 1][i], g[j - 1][i + (1 << j - 1)]);
    int m = 0;
    for (int i = 1; (1 << i - 1) < n; i++)
    {
        lb[i] = (1 << i - 1) + 1, rb[i] = min(n, (1 << i));
        m = max(m, i);
    }
    lb[0] = rb[0] = 1;
    for (int i = 0; i <= m; i++)
    {
        for (int j = 1; j <= n; j++) res[i][j] = -inf;
        solve(lb[i], rb[i], res[i]);
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j <= m; j++)
        {
            rr[i][j][j] = res[j][i];
            for (int k = j + 1; k <= m; k++)
                rr[i][j][k] = max(rr[i][j][k - 1], res[k][i]);
        }
    }
    // cout << m << "\n";
    // for (int i = 0; i <= m; i++)
    // {
    //     for (int j = 1; j <= n; j++) cout << res[i][j] << ' ';
    //     cout << "\n";
    // }
    read(q);
    int l, r;
    while (q--)
    {
        read(l), read(r);
        for (int i = 1; i <= n; i++) ret[i] = -inf;
        int L = m + 1, R = -1;
        for (int i = 0; i <= m; i++)
        {
            if (l <= lb[i] && rb[i] <= r) L = min(L, i), R = max(R, i);
        }
        if (L <= R) for (int i = 1; i <= n; i++) ret[i] = rr[i][L][R];
        // cout << L << ' ' << R << "\n";
        if (R == -1)
        {
            if (l * 2 - 1 < r) solve(l, l * 2 - 1, ret), solve(l * 2, r, ret);
            else solve(l, r, ret);
        }
        else
        {
            if (lb[L] != l) solve(l, lb[L] - 1, ret);
            if (rb[R] != r) solve(rb[R] + 1, r, ret);
        }
        ull sum = 0;
        for (int i = 1; i <= n; i++) sum ^= (ull)i * ret[i];
        cout << sum << "\n";
    }
    return 0;
}