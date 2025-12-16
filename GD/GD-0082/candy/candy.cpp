bool stamem;

#include <algorithm>
#include <iostream>
using namespace std;

#define MAXN 100005

using ll = long long;

int n;
ll m;

ll x[MAXN], y[MAXN], mxy = 1e15;

bool endmem;
int main()
{
    #ifdef OFFLINE
    fprintf(stderr, "%.3fMiB\n", abs(&stamem - &endmem) / 1048576.);
    #endif
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> x[i] >> y[i];
        mxy = min(mxy, x[i] + y[i]);
    }
    sort(x + 1, x + n + 1);
    ll res = m / mxy * 2, sum = 0;
    for (int i = 1; i <= n; i++)
    {
        sum += x[i];
        if (sum > m)
        {
            break;
        }
        res = max(res, i + (m - sum) / mxy * 2);
    }
    cout << res << '\n';
    return 0;
}
