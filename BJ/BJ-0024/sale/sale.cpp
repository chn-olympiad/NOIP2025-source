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

const int MAXN = 5010, mod = 998244353;

ll fac[MAXN], inv[MAXN], pw[MAXN];
inline ll binom(int n, int m) { return n < m || m < 0 ? 0 : fac[n] * inv[m] % mod * inv[n - m] % mod; }

int n, m;
int a[MAXN];

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    fac[0] = fac[1] = inv[0] = inv[1] = 1;
    for (int i = 2; i < MAXN; i++) fac[i] = fac[i - 1] * i % mod, inv[i] = (mod - mod / i) * inv[mod % i] % mod;
    for (int i = 2; i < MAXN; i++) inv[i] = inv[i - 1] * inv[i] % mod;
    pw[0] = 1;
    for (int i = 1; i < MAXN; i++) pw[i] = pw[i - 1] * 2 % mod;
    int Case, T; read(Case), read(T);
    while (T--)
    {
        read(n), read(m);
        for (int i = 1; i <= n; i++) read(a[i]);
        sort(a + 1, a + n + 1, greater <int>());
        ll ans = 0;
        for (int i = 1; i <= n; i++)
        {
            for (int j = i + 1, k = n + 1; j <= n && a[j] * 2 > a[i]; j++)
            {
                k = max(k, j + 1);
                while (k > j + 1  && a[j] + a[k - 1] < a[i]) k--;
                if (k > n && a[i] == a[j]) continue;
                ans = (ans + binom(j - 2, m - i - 1) * pw[n - k + 1]) % mod;
            }
        }
        ans = (pw[n] - ans + mod) % mod;
        cout << ans << "\n";
    }
    return 0;
}