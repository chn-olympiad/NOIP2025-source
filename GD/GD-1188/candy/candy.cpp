#include <bits/stdc++.h>
#define int long long
using namespace std;
pair<int, int> r[100005];
vector<int> v;
signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n, m, s{0x7fffffff}, ss{}, k;
    cin >> n >> m;
    for (int i{1}; i <= n; i++)
        if (cin >> r[i].first >> r[i].second,
            r[i].first + r[i].second < s)
            s = r[i].first + r[i].second;
    v.reserve(n);
    for (int i{1}; i <= n; i++)
        if ((r[i].first << 1) <= s)
            v.push_back(r[i].first),
            ss += r[i].first;
    if (m >= ss)
        k = ((m - ss) / s << 1),
        m -= (k >> 1) * s;
    sort(begin(v), end(v));
    for (const int &x: v)
        if ((x << 1) < s && m >= x)
            m -= x, k++;
        else if (m < x)
            break;
        else
        {
            k += (m / s << 1);
            m %= s;
            if (m >= x)
                m -= x, k++;
            break;
        }
    cout << k + (m / s << 1);
    return 0;
}