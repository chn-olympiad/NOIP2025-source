#include <iostream>
#include <algorithm>
using namespace std;
const int N = 5005;
const int mod = 998244353;
typedef long long LL;
LL fac[N], inv[N], a[N], Pow[N];
int testid, n, m;
int ans_bl, w[15], p[15];
LL f[30];
bool cmp(int x,int y)
{
    if (a[x] * 2 / w[x] == a[y] * 2 / w[y])
        return a[x] > a[y];
    return a[x] * 2 / w[x] > a[y] * 2 / w[y];
}
void dfs(int u)
{
    if (u > n)
    {
        for (int i=1;i<=n;i++)
            p[i] = i;
        sort(p + 1, p + n + 1, cmp);
        for (int i=0;i<=m;i++)
            f[i] = 0;
        for (int i=1;i<=n;i++)
            for (int j=m;j>=w[i];j--)
                f[j] = max(f[j], f[j - w[i]] + a[i]);
        LL sum1 = 0, m1 = m;
        for (int i=1;i<=n;i++)
            if (m1 >= w[p[i]])
                m1 -= w[p[i]], sum1 += a[p[i]];
        if (sum1 == f[m])
            ans_bl ++;
        return;
    }
    w[u] = 1;
    dfs(u + 1);
    w[u] = 2;
    dfs(u + 1);
}
LL qpow(LL a,LL b)
{
    LL res = 1;
    for (;b;b>>=1,a=a*a%mod)
        if (b & 1)
            res = res * a % mod;
    return res;
}
LL C(int n,int m)
{
    if (n < m || m < 0)
        return 0;
    return fac[n] * inv[m] % mod * inv[n - m] % mod;
}
void init()
{
    fac[0] = inv[0] = Pow[0] = 1;
    for (int i=1;i<N;i++)
    {
        Pow[i] = Pow[i - 1] * 2 % mod;
        fac[i] = fac[i - 1] * i % mod;
        inv[i] = qpow(fac[i], mod - 2);
    }
}
LL calc(int x,int y)
{
    if (y < 0)
        return 0;
    return C(x, y);
}
void work()
{
    cin >> n >> m;
    for (int i=1;i<=n;i++)
        cin >> a[i];
    if (m == 1 || testid == 18 || m == 2 * n - 1)
    {
        cout << qpow(2, n) << '\n';
        return;
    }
    if (testid >= 10 && testid <= 12 || testid >= 19 && testid <= 20)
    {
        sort(a + 1, a + n + 1);
        reverse(a + 1, a + n + 1);
        LL ans = 0;
        for (int i=1;i<n;i++)
            for (int j=i+1;j<=n;j++)
            {
                if (a[i] >= a[j] * 2)continue;
                LL v = 0;
                for (int c2=0;c2<i;c2++)
                    {
                        int s = i - 1 + c2;
                        v += C(i - 1, c2) * C(j - i - 1, m - 2 - s) % mod;
                    }
                v%=mod;
                if (a[i] > a[j])
                    ans += v;
                int l = j + 1, r = n, pos = n + 1;
                while (l <= r)
                {
                    int mid = (l + r) >> 1;
                    if (a[j] + a[mid] < a[i])
                        pos = mid, r = mid - 1;
                    else
                        l = mid + 1;
                }
                ans += v * (n-pos+1)%mod;
            }
        ans %= mod;
        cout << (Pow[n] + mod - ans) % mod << '\n';
        return;
    }
    if (testid == 17)
    {
        sort(a + 1, a + n + 1);
        reverse(a + 1, a + n + 1);
        LL ans = 0;
        if (a[n - 1] > a[n] && a[n] * 2 > a[n - 1])
            ans = 1;
        cout << (Pow[n] + mod - ans) % mod << '\n';
        return;
    }
    if (testid >= 7 && testid <= 9 || testid >= 14 && testid <= 15)
    {
        sort(a + 1, a + n + 1);
        reverse(a + 1, a + n + 1);
        LL ans = 0;
        for (int i=1;i<n;i++)
            for (int j=i+1;j<=n;j++)
                if (a[i] * 2 > a[1] && a[i] + a[j] < a[1])
                    ans += Pow[n - j];
        for (int i=1;i<=n;i++)
            if (a[i] < a[1] && a[i] * 2 > a[1])
                ans ++;
        ans %= mod;
        cout << (Pow[n] + mod - ans) % mod << '\n';
        return;
    }
    if (testid <= 5) // n <= 10
    {
        ans_bl = 0;
        dfs(1);
        cout << ans_bl << '\n';
        return;
    }
    sort(a + 1, a + n + 1);
        reverse(a + 1, a + n + 1);
        LL ans = 0;
        for (int i=1;i<n;i++)
            for (int j=i+1;j<=n;j++)
            {
                if (a[i] >= a[j] * 2)continue;
                LL v = 0;
                for (int c2=0;c2<i;c2++)
                    {
                        int s = i - 1 + c2;
                        v += C(i - 1, c2) * C(j - i - 1, m - 2 - s) % mod;
                    }
                v%=mod;
                if (a[i] > a[j])
                    ans += v;
                int l = j + 1, r = n, pos = n + 1;
                while (l <= r)
                {
                    int mid = (l + r) >> 1;
                    if (a[j] + a[mid] < a[i])
                        pos = mid, r = mid - 1;
                    else
                        l = mid + 1;
                }
                ans += v * (n-pos+1)%mod;
            }
        ans %= mod;
        cout << (Pow[n] + mod - ans) % mod << '\n';
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin >> testid;
    init();
    int _T = 1;
    cin >> _T;
    while (_T--)
        work();
    return 0;
}