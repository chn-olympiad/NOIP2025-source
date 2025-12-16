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

const int MAXN = 2e5 + 10;

ll m;
int n; ll x[MAXN], y[MAXN];

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    read(n), read(m);
    ll mn = 1e18;
    for (int i = 1; i <= n; i++)
    {
        read(x[i]), read(y[i]);
        mn = min(mn, x[i] + y[i]);
    }
    sort(x + 1, x + n + 1);
    ll sum = 0, ans = m / mn * 2;
    for (int i = 1; i <= n; i++)
    {
        sum += x[i];
        if (sum <= m) ans = max(ans, i + (m - sum) / mn * 2);
    }
    cout << ans << '\n';
    return 0;
}