#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
long long n, m, a[N], sum[N], x, mn = 1e18, l, r, mid, num, las = -2, ans;
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    cin >> n >> m;
    for (int i = 1;i <= n;i++)
    {
        cin >> a[i] >> x;
        mn = min(mn, a[i] + x);
    }
    sort(a + 1, a + n + 1);
    for (int i = 1;i <= n;i++)
    {
        sum[i] = sum[i - 1] + a[i];
    }
    for (long long i = 0;i <= m / mn;i++)
    {
        num = m % mn + mn * i;
        l = 0, r = n;
        while (l < r)
        {
            mid = (l + r + 1) / 2;
            if (sum[mid] <= num)
            {
                l = mid;
            }
            else
            {
                r = mid - 1;
            }
        }
        if (l - las >= 2)
        {
            ans = (m / mn - i) * 2 + l;
            las = l;
        }
        else
        {
            break;
        }
    }
    cout << ans;
    return 0;
}
