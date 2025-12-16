#include <iostream>
using namespace std;

int n;
int a[50010];
int sm[50010];
int l2[50010];
int st[20][50010];
int q;

void stit(int d)
{
    l2[0] = -1;
    for (int i = 1; i + d - 1 <= n; ++i)
        l2[i] = l2[i / 2] + 1;
    for (int i = 1; i + d - 1 <= n; ++i)
        st[0][i] = sm[i];
    for (int k = 1; 1 << k <= n - d + 1; ++k)
        for (int i = 1; i + (1 << k) - 1 <= n; ++i)
            st[k][i] = max(st[k - 1][i], st[k - 1][i + (1 << k - 1)]);
}

int query(int l, int r)
{
    int k = l2[r - l + 1];
    return max(st[k][l], st[k][r - (1 << k) + 1]);
}

void work2(int d)
{
    sm[1] = 0;
    for (int i = 1; i <= d; ++i)
        sm[1] += a[i];
    for (int i = 2; i + d - 1 <= n; ++i)
        sm[i] = sm[i - 1] + a[i + d - 1] - a[i - 1];
    stit(d);
    unsigned long long ans = 0;
    for (int i = 1; i <= n; ++i)
    {
        int pl = max(1, i - d + 1);
        int pr = min(n - d + 1, i);
        int mx = query(pl, pr);
        ans ^= (__int128) mx * i;
    }
    cout << ans << '\n';
}

int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n;
    for (int i = 1; i <= n; ++i)
        cin >> a[i];
    cin >> q;
    while (q--)
    {
        int l, r;
        cin >> l >> r;
        if (l == r)
        {
            work2(l);
            continue;
        }
        unsigned long long ans = 0;
        for (int i = 1; i <= n; ++i)
        {
            long long sum = a[i], pl = i, pr = i;
            long long maxn = -2e18;
            if (l == 1)
                maxn = a[i];
            for (int j = 2; j <= r; ++j)
            {
                if (pr == n || (pl != 1 && a[pl - 1] > a[pr + 1]))
                    sum += a[--pl];
                else if (pr != n)
                    sum += a[++pr];
                else
                    break;
                if (j >= l)
                    maxn = max(maxn, sum);
            }
            cout << maxn << ' ';
            ans ^= (__int128) maxn * i;
        }
        cout << ans << '\n';
    }
    return 0;
}
