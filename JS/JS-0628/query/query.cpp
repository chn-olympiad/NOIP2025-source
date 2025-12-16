#include <bits/stdc++.h>
#define cyn cin
using namespace std;

int a[50001];
long long ans[3001][3001];
long long as2[500001];

int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false);
    cyn.tie(0);
    cout.tie(0);
    int n, q, l, r;
    cyn >> n;
    for (int i = 1; i <= n; i++)
        cyn >> a[i];
    cyn >> q;
    deque <pair <int, long long>> dq;
    long long cs, mx;
    unsigned long long sum;
    if (n <= 3000)
    {
        for (int i = 1; i <= n; i++)
        {
            while (! dq.empty())
                dq.pop_back();
            cs = 0;
            for (int j = 1; j <= i; j++)
                cs += a[j];
            dq.push_back(make_pair(1, cs));
            for (int j = 1; j <= n; j++)
            {
                if (j - dq.front().first == i)
                    dq.pop_front();
                ans[i][j] = dq.front().second;
                if (i + j <= n)
                {
                    cs -= a[j];
                    cs += a[i + j];
                    while (! dq.empty() && dq.back().second < cs)
                        dq.pop_back();
                    dq.push_back(make_pair(j + 1, cs));
                }
            }
 //           for (int j = 1; j <= n; j++)
 //               cout << ans[i][j] << " ";
 //           cout << endl;
        }
        while (q--)
        {
            sum = 0;
            cyn >> l >> r;
            for (int i = 1; i <= n; i++)
            {
                mx = LONG_LONG_MIN;
                for (int j = l; j <= r; j++)
                    mx = max(mx, ans[j][i]);
                sum ^= 1ull * i * mx;
            }
            cout << sum << "\n";
        }
    }
    else
    {
        while (q--)
        {
            sum = 0;
            cyn >> l >> r;
            while (! dq.empty())
                dq.pop_back();
            cs = 0;
            for (int j = 1; j <= l; j++)
                cs += a[j];
            dq.push_back(make_pair(1, cs));
            for (int j = 1; j <= n; j++)
            {
                if (j - dq.front().first == l)
                    dq.pop_front();
                as2[j] = dq.front().second;
                if (l + j <= n)
                {
                    cs -= a[j];
                    cs += a[l + j];
                    while (! dq.empty() && dq.back().second < cs)
                        dq.pop_back();
                    dq.push_back(make_pair(j + 1, cs));
                }
            }
            for (int i = 1; i <= n; i++)
                sum ^= 1ull * i * as2[i];
            cout << sum << "\n";
        }
    }
    return 0;
}
