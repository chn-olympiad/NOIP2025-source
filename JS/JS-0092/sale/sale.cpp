// xiaruize
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int, int>
#define rep(i, a, b) for (int i = (a); i <= (b); i++)
#define per(i, a, b) for (int i = (a); i >= (b); i--)
const int N = 5005;
const int MOD = 998244353;

int bin[N];
int qpow(int a, int b)
{
    if (a == 2)
        return bin[b];
    int res = 1;
    while (b)
    {
        if (b & 1)
            res = res * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return res;
}

int fac[N], inv[N];

void init()
{
    bin[0] = 1;
    rep(i, 1, 5000) bin[i] = bin[i - 1] * 2ll % MOD;
    fac[0] = 1;
    rep(i, 1, 5000) fac[i] = fac[i - 1] * i % MOD;
    inv[5000] = qpow(fac[5000], MOD - 2);
    per(i, 4999, 0) inv[i] = inv[i + 1] * (i + 1) % MOD;
}

int C(int n, int m)
{
    if (m == 0 || n == m)
        return 1;
    if (n < m)
        return 0;
    return fac[n] * inv[m] % MOD * inv[n - m] % MOD;
}

int n, m;
int gl;
int a[N];

int calc(int a, int b, int p)
{
    int t = p - a - b;
    // cerr << "calc: " << a << ' ' << b << ' ' << t << endl;
    if (t > 0)
    {
        int res = 0;
        rep(cur, 0, min(a - t, b))
        {
            int aa = cur + t;
            int bb = cur;
            res = (res + C(a, aa) * C(b, bb) % MOD) % MOD;
        }
        return res;
    }
    else
    {
        int res = 0;
        rep(cur, 0, min(b + t, a))
        {
            int aa = cur;
            int bb = cur - t;
            res = (res + C(a, aa) * C(b, bb) % MOD) % MOD;
        }
        return res;
    }
}

int subtask;

void solve()
{
    cin >> n >> m;
    rep(i, 1, n) cin >> a[i];
    if (subtask == 2 || subtask == 16 || m == 2 * n - 1)
    {
        cout << qpow(2, n) << endl;
        return;
    }
    if (m == 2)
    {
        sort(a + 1, a + n + 1, greater<int>());
        int x = 2;
        while (a[x] * 2 > a[1])
            x++;
        int rev = 0;
        // rep(i, 1, n) cerr << a[i] << ' ';
        rep(i, 2, x - 1)
        {
            int j = x;
            while (j <= n && a[i] + a[j] >= a[1])
                j++;
            // cerr << i << ' ' << j << endl;
            rev = (rev + 1) % MOD;
            if (j > n)
                continue;
            rev = (rev + qpow(2, n - j + 1) - 1) % MOD;
        }
        cout << (qpow(2, n) - rev + MOD) % MOD << endl;
    }
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int testcase = 1;
    init();
    cin >> subtask >> testcase;
    while (testcase--)
        solve();
    return 0;
}

//g++ sale.cpp -o sale -fsanitize=address,undefined -std=c++14 -O2
//g++ sale.cpp -o sale -O2 -static
