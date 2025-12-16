#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int N = 1e5 + 10;

int x[N], y[N];
pair<int, int> c[2*N];

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    int n;
    ll m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> x[i] >> y[i];
        c[i].first = x[i] + y[i];
        c[i].second = 2;
    }

    sort(x+1, x+n+1);
    int id = n;
    for (int i = 1; i < n; i += 2)
    {
        c[++id].first = x[i] + x[i+1];
        c[id].second = 1;
    }
    sort(c+1, c+id+1);

    ll ans = 0;
    int sid = 1, did = 1;
    while (m)
    {
        if (did <= id)
        {
            if (m < c[did].first)
            {
                if (sid > n)
                    break;
                else if (m < x[sid])
                    break;
                else
                {
                    m -= x[sid];
                    sid++;
                    ans++;
                    break;
                }
            }
            else
            {
                if (c[did].second == 1)
                {
                    m -= c[did].first;
                    did++; sid += 2;
                    ans += 2;
                }
                else
                {
                    ll t = m / c[did].first;
                    ans += 2 * t;
                    m -= t * c[did].first;
                    did++;
                }
            }
        }
        else
        {
            if (sid > n)
                break;
            if (m >= x[sid])
            {
                m -= x[sid];
                sid++;
                ans++;
            }
            else
                break;
        }
    }
    cout << ans << '\n';

    return 0;
}