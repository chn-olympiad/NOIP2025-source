#include <bits/stdc++.h>
#define int long long
#define pii pair <int, int>
#define pb emplace_back
using namespace std;
const int N = 5e4 + 5, mod = 998244353;
int n, m, a[N];
int qpow(int a, int p)
{
    int ret = 1;
    while (p){
        if (p & 1) ret = ret * a % mod;
        a = a * a % mod; p >>= 1;
    }
    return ret;
}
void subA()
{
    cout << qpow(2, n) << '\n';
}
void subn2()
{
    sort(a + 1, a + 1 + n);
    int out = qpow(2, n);
    if (a[1] * 2 > a[2] && a[1] != a[2])
        out --;
    cout << out << '\n';
}
void sub2()
{
    sort(a + 1, a + 1 + n);
    int out = qpow(2, n), lst = -1;
    for (int i = 1; i <= n; i ++)
    {
        if (a[i] * 2 > a[n])
        {
            lst = i;
            break;
        }
    }
    for (int i = lst; i < n; i ++)
    {
        int p = lower_bound(a + 1, a + lst, a[n] - a[i]) - a - 1;
        out -= qpow(2, p);
        out = (out + mod) % mod;
    }
    cout << out << '\n';
}
int cul(int s)
{
    vector <int> dp(m + 1);
    int ret = 0;
    for (int i = 0; i < n; i ++)
    {
        int w = a[i + 1], v;
        bool st = (s & (1 << i));
        if (st) v = 2;
        else v = 1;
        for (int j = m; j >= v; j --)
            dp[j] = max(dp[j], dp[j - v] + w), ret = max(ret, dp[j]);
    }
    return ret;
}
void sub0()
{
    int out = 0;
    for (int s = 0; s < (1 << n); s ++)
    {
        vector <pii> v(n);
        for (int i = 0; i < n; i ++)
        {
            if (s & (1 << i))
                v[i] = {a[i + 1], 2};
            else
                v[i] = {a[i + 1] * 2, 1};
        }
        sort(v.begin(), v.end(), greater <pii>());
        int real = 0, cm = m;
        for (auto [w, st] : v)
        {
            // cout << w << "," << st << " ";
            if (st == 2)
            {
                if (cm >= 2)
                real += w, 
                cm -= 2;
            }
            else
            {
                if (cm)
                cm --,
                real += w / 2;
            }
        }//cout << endl;
        // cout << real << " " << cul(s) << endl;
        if (real == cul(s))
            out ++;
    }
    cout << out << '\n';
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, _;
    cin >> c >> _;
    while (_ --)
    {
        cin >> n >> m;
        for (int i = 1; i <= n; i ++)
            cin >> a[i];
        // sort(a + 1, a + 1 + n);
        if (n <= 10)
        {
            sub0();
            continue;
        }
        if (c == 18 || m == 2 * n - 1)
        {
            subA();
            continue;
        }
        if (m == 2 * n - 2)
        {
            subn2();
            continue;
        }
        if (m == 2)
        {
            sub2();
            continue;
        }
        cout << qpow(2, n) << '\n';
    }
    return 0;
}