#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n, m, x[100005], y[100005];
vector<ll> one;
bool u[100005];
ll mintwo = 2e18;
vector<ll> rem;
ll ans = 0;
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i++)
    {
        scanf("%lld%lld", &x[i], &y[i]);
        one.push_back(x[i]);
        mintwo = min(mintwo, x[i] + y[i]);
    }
    sort(one.begin(), one.end());
    for (int i = 0; i < one.size() - 1; i += 2)
    {
        if (one[i] + one[i + 1] < mintwo)
        {
            if (m >= one[i] + one[i + 1])
            {
                m -= one[i] + one[i + 1];
                u[i] = u[i + 1] = 1;
                ans += 2;
            }
            else
                break;
        }
        else
            break;
    }
    ans += (m / mintwo) * 2;
    m %= mintwo;
    for (int i = 0; i < one.size(); i++)
        if (m >= one[i] && !u[i])
        {
            m -= one[i];
            u[i] = 1;
            ans++;
        }
    for (int i = 0; i < one.size(); i++)
        if (u[i] && m + one[i] >= mintwo)
        {
            m += one[i];
            m -= mintwo;
            u[i] = 0;
            ans++;
        }
    printf("%lld\n", ans);
    return 0;
}
