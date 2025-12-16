#include <iostream>
#include <algorithm>
#include <cstring>
using namespace std;

const int NR = 1e5 + 5;

int n;
long long m, ans;
long long x[NR], y[NR], z[NR];

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    cin >> n >> m;
    long long mn = 3e9;
    for (int i = 1;i <= n;i ++)
    {
        cin >> x[i] >> y[i];
        z[i] = x[i] + y[i];
        mn = min(mn, z[i]);
    }

    sort(x + 1, x + n + 1);
    long long cnt = 0;
    int i = 2;
    for (;i <= n;i += 2)
    {
        if (m >= x[i] + x[i - 1])
        {
            cnt += (x[i] + x[i - 1]);
            if (cnt > mn * i / 2)
                break;
            m -= (x[i] + x[i - 1]);
            ans += 2;
        }
        else
            break;
    }

    ans += (m / mn * 2);
    m %= mn;

    for (i --;i <= n;i ++)
    {
        if (m >= x[i])
        {
            m -= x[i];
            ans ++;
        }
        else
            break;
    }

    cout << ans;
    return 0;
}
