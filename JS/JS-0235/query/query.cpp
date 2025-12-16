#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define mp make_pair
int n;
int a[50050];
int s[50050];
int k[50050][33];
int q;
int l[50050];
int r[50050];
int g[50050];
unsigned long long p = 1;
int f;
int f2;
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    for (int i = 1; i <= 63; i++)
    {
        p *= 2;
    }
    p += p - 1;
    // cout << p << "\n";
    // cout << p;
    // return 0;
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }
    cin >> q;
    for (int tt = 1; tt <= q; tt++)
    {
        cin >> l[tt] >> r[tt];
        if (l[tt] != r[tt])
        {
            f = 1;
        }
        if (r[tt] > 32)
        {
            f2 = 1;
        }
    }
    if (!f2)
    {
        for (int j = 1; j <= 32; j++)
        {
            deque<pair<int, int>> qq;
            // q.push_back(mp(1, s[l]));
            for (int i = 1; i <= n; i++)
            {
                k[i][j] = LLONG_MIN;
            }
            for (int i = 1; i <= n; i++)
            {
                while (!qq.empty() && qq.front().second <= i - 1)
                    qq.pop_front();
                if (i + j - 1 <= n)
                {
                    while (!qq.empty() && qq.back().first <= s[i + j - 1] - s[i - 1])
                        qq.pop_back();
                    qq.push_back(mp(s[i + j - 1] - s[i - 1], i + j - 1));
                }
                k[i][j] = max(k[i][j], qq.front().first);
                // k[i][j] = max(k[i][j], qq.front().first);
            }
        }
        for (int tt = 1; tt <= q; tt++)
        {
            for (int i = 1; i <= n; i++)
            {
                g[i] = LLONG_MIN;
            }
            for (int j = l[tt]; j <= r[tt]; j++)
            {
                deque<pair<int, int>> qq;
                // q.push_back(mp(1, s[l]));
                for (int i = 1; i <= n; i++)
                {
                    g[i] = max(g[i], k[i][j]);
                    // k[i][j] = max(k[i][j], qq.front().first);
                }
            }
            unsigned long long z = 0;
            for (int i = 1; i <= n; i++)
            {
                int tt = i * g[i];
                if (tt < 0)
                {
                    unsigned long long ttt = p;
                    ttt += tt;
                    ttt++;
                    z ^= ttt;
                    // cout << ttt << " 111\n";
                }
                else
                {
                    z ^= tt;
                    // cout << tt << "\n";
                }
                // if (k[i] < 0)
            }
            cout << z << "\n";
        }
        return 0;
    }
    for (int tt = 1; tt <= q; tt++)
    {
        for (int i = 1; i <= n; i++)
        {
            g[i] = LLONG_MIN;
        }
        for (int j = l[tt]; j <= r[tt]; j++)
        {
            deque<pair<int, int>> qq;
            // q.push_back(mp(1, s[l]));
            for (int i = 1; i <= n; i++)
            {
                while (!qq.empty() && qq.front().second <= i - 1)
                    qq.pop_front();
                if (i + j - 1 <= n)
                {
                    while (!qq.empty() && qq.back().first <= s[i + j - 1] - s[i - 1])
                        qq.pop_back();
                    qq.push_back(mp(s[i + j - 1] - s[i - 1], i + j - 1));
                }
                g[i] = max(g[i], qq.front().first);
                // k[i][j] = max(k[i][j], qq.front().first);
            }
        }
        unsigned long long z = 0;
        for (int i = 1; i <= n; i++)
        {
            int tt = i * g[i];
            if (tt < 0)
            {
                unsigned long long ttt = p;
                ttt += tt;
                ttt++;
                z ^= ttt;
                // cout << ttt << " 111\n";
            }
            else
            {
                z ^= tt;
                // cout << tt << "\n";
            }
            // if (k[i] < 0)
        }
        cout << z << "\n";
    }
    return 0;
}