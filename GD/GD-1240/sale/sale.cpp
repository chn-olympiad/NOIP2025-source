#include <bits/stdc++.h>
#define int ll
#define fi first
#define endl '\n'
#define se second
#define il inline
#define pb push_back
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int N = 5e3 + 10;
const int mod = 998244353;
int n, m, ans, a[N], C[N][N];
int qpow(int a, int p)
{
    int res = 1;
    while (p)
    {
        if (p & 1ll)
            res = res * a % mod;
        a = a * a % mod;
        p >>= 1ll;
    }
    return res;
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    for (int i = 0; i < N; i++)
    {
        C[i][0] = 1;
        for (int j = 1; j <= i; j++)
            C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % mod;
    }
    int Cas, T;
    cin >> Cas >> T;
    while (T--)
    {
        cin >> n >> m, ans = 0;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        if (m <= 1)
        {
            cout << qpow(2, n) << endl;
            continue;
        }
        sort(a + 1, a + n + 1);
        for (int i = 1; i <= n; i++)
        {
            int pos = upper_bound(a + 1, a + n + 1, a[i] / 2) - a;
            if (pos >= i || a[pos] == a[i])
                continue;
            for (int j = pos; a[j] != a[i]; j++)
            {
                int k = lower_bound(a + 1, a + n + 1, a[i] - a[j]) - a - 1;
                int x = m - (n - j + 1), a = -min(x, 0ll), b = max(x, 0ll), t = 0;
                for (int k = 0; a + k <= i - j - 1 && b + k <= n - i; k++)
                    (t += C[i - j - 1][a + k] * C[n - i][b + k] % mod) %= mod;
                (ans += t * qpow(2, k) % mod) %= mod;
            }
        }
        cout << (qpow(2, n) - ans + mod) % mod << endl;
    }
    return 0;
}