#include <bits/stdc++.h>
#define int long long
#define pii pair <int, int>
#define pb emplace_back
using namespace std;
const int N = 2e5 + 5;
int n, m, cnt[N], tn[N];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    vector <pii> v(n + 1);
    vector <int> v2;
    for (int i = 1; i <= n; i ++)
    {
        cin >> v[i].first >> v[i].second;
        v2.pb(v[i].first);
    }
    sort(v.begin() + 1, v.end(), [](pii a, pii b){return a.first + a.second < b.first + b.second;});
    sort(v2.begin(), v2.end());
    int ans = 0, lst = -1, cnt = 0;
    cnt = m / (v[1].first + v[1].second);
    ans += m / (v[1].first + v[1].second) * 2;
    // cout << v[1].first << " " << v[1].second << endl;
    m %= (v[1].first + v[1].second);
    
    for (int i = 0; i < n; i ++)
    {
        if (v2[i] <= m)
            ans ++, m -= v2[i];
        else
        {
            lst = i;
            break;
        }
    }
    if (lst != -1)
        for (int i = lst; i + 1< n; i += 2)
        {
            if (v2[i] + v2[i + 1] < v[1].first + v[1].second && cnt --)
            {
                m += v[1].first + v[1].second - (v2[i] + v2[i + 1]);
            }
            else
            {
                lst = i;
                break;
            }
        }
    ans += m / (v[1].first + v[1].second) * 2;
    m %= (v[1].first + v[1].second);
    if (lst != -1)
    for (int i = lst; i < n; i ++)
    {
        if (v2[i] <= m)
            ans ++, m -= v2[i];
        else
            break;
    }

    cout << ans << endl;
    return 0;
}