#include <bits/stdc++.h>
using namespace std;
template <typename T>
void _db(const T &x) { cerr << ' ' << '[' << x << ']'; }
template <typename T, typename... Args>
void _db(const T &x, Args... temps) { _db(x), _db(temps...); }
#define de(...) cerr << " line " << __LINE__ << " : " << #__VA_ARGS__ << " = ", _db(__VA_ARGS__), cerr << endl
typedef long long ll;
const int N = 5e3 + 5;
#define endl '\n'
const int mod = 998244353;

int qpow(int x, int y)
{
    int res = 1;
    while (y)
    {
        if (y & 1)
        {
            res = ll(res) * x % mod;
        }
        x = ll(x) * x % mod;
        y >>= 1;
    }
    return res;
}

int fac[N], ifac[N];
inline int C(const int &n, const int &m)
{
    if (n < 0 || m < 0 || n < m)
        return 0;
    return 1ll * fac[n] * ifac[m] % mod * ifac[n - m] % mod;
}

void init(const int &n = 5000)
{
    fac[0] = fac[1] = 1;
    ifac[0] = ifac[1] = 1;
    for (int i = 2; i <= n; i++)
        fac[i] = fac[i - 1] * ll(i) % mod;
    ifac[n] = qpow(fac[n], mod - 2);
    for (int i = n - 1; i > 1; i--)
        ifac[i] = ifac[i + 1] * ll(i + 1) % mod;
}

int n, m, a[N];
void Main()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    if (m == 1)
    {
        cout << qpow(2, n) << endl;
        return;
    }
    sort(a + 1, a + n + 1, greater<int>());
    int res = 0;
    for (int i = 1, j = 0; i <= n; i++)
    {
        while (a[j + 1] / 2 >= a[i])
            ++j;
        // de(i, j);
        int yp = n + 1;
        for (int k = 0; k <= j; k++)
        {
            if (j + k > m - 2)
                break;
            if (m - 2 - k >= i)
                continue;
            {
                int pos = m - 1 - k;
                double d = (a[pos] + a[i]) / 2.0;
                while (yp > 1 && a[yp - 1] <= d)
                    --yp;
                if (yp > i)
                {
                    res += 1ll * C(j, k) * (n - yp + 1) % mod;
                    res %= mod;
                }
                // de(i, j, k, pos, d, yp, C(j, k), (n - yp + 1));
            }
            if (i != 1)
            {
                int pos = m - 2 - k;
                // de(pos, j, k);
                for (int p = j + 1; p <= pos; p++)
                {
                    res += 1ll * C(j, k) * C(i - p, pos - p) % mod;
                    // de(p, i - p, pos - p);
                    res %= mod;
                }
            }
        }
    }
    cout << qpow(2, n) - res << endl;
}

/*
0 1
5 2
314776864 314776864 569094884 254318020 284547442
*/

signed main()
{
    freopen("sale2.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    init();
    int TaskId = 1, TaskCnt = 1;
    cin >> TaskId >> TaskCnt;
    while (TaskCnt--)
        Main();
    return 0;
}