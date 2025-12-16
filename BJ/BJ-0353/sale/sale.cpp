#include <bits/stdc++.h>
using namespace std;
#define For(i, x, y) for (int i = x; i <= y; i++)
#define Rof(i, x, y) for (int i = x; i >= y; i--)
typedef long long ll;
typedef pair<int, int> pii;
const int N = 5e4 + 5;
int n, m;
struct node
{
    int i, a, w;
    bool operator<(const node t) const
    {
        if (a * t.w != t.a * w)
            return a * t.w > t.a * w;
        if (a != t.a)
            return a > t.a;
        return i < t.i;
    }
} a[N];

const int MOD = 998244353;
int A(int x, int y) { return x + y > MOD ? x + y - MOD : x + y; }
void SA(int &x, int y) { x = A(x, y); }
int S(int x, int y) { return A(x, MOD - y); }
int W(int x, int y) { return 1ll * x * y % MOD; }
void SW(int &x, int y) { x = W(x, y); }
int P(int x, int y) { int res = 1; x %= MOD; while (y) { if (y & 1)
SW(res, x); SW(x, x); y >>= 1; } return res; }
int D(int x, int y) { return W(x, P(y, MOD - 2)); }
int fac[N], inv[N], pow2[N];
void init(int lmt)
{
    fac[0] = inv[0] = pow2[0] = 1;
    For (i, 1, lmt)
        fac[i] = W(fac[i - 1], i), pow2[i] = A(pow2[i - 1], pow2[i - 1]);
    inv[lmt] = D(1, fac[lmt]);
    Rof (i, lmt - 1, 1)
        inv[i] = W(inv[i + 1], i + 1);
}
int C(int x, int y)
{
    if (x < y)
        return 0;
    return W(fac[x], W(fac[x - y], fac[y]));
}

void reset()
{

}

void solve()
{
    scanf("%d%d", &n, &m);
    For (i, 1, n)
        scanf("%d", &a[i].a), a[i].i = i;
    int ans = 0;
    For (mask, 0, (1 << n) - 1)
    {
        For (i, 1, n)
            a[i].w = ((mask >> (a[i].i - 1)) & 1) + 1;
        sort(a + 1, a + n + 1);
        ll rem = m, res = 0;
        For (i, 1, n)
        {
            if (rem >= a[i].w)
                rem -= a[i].w, res += a[i].a;
        }
        ll res2 = 0;
        For (mask2, 0, (1 << n) - 1)
        {
            ll sum = 0, summ = 0;
            For (i, 1, n)
                if ((mask2 >> (i - 1)) & 1)
                    sum += a[i].a, summ += a[i].w;
            if (summ <= m)
                res2 = max(res2, sum);
        }
        if (res2 != res)
        {
            ans++;
            // cout << res2 << ' ' << res << endl;
            // For (i, 1, n)
            //     printf("%d %d\n", a[i].i, a[i].w);
        }
    }
    printf("%d\n", (1 << n) - ans);
}

void solveA()
{
    scanf("%d%d", &n, &m);
    For (i, 1, n)
        scanf("%d", &a[i].a), a[i].i = i;
    printf("%d\n", pow2[n]);
}

void solveB()
{

}

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    init(50000);
    int CASE, T;
    cin >> CASE >> T;
    while (T--)
    {
        if (1 <= CASE && CASE <= 5)
            solve();
        else
            solveA();
        // else
        //     solveB();
    }
    return 0;
}