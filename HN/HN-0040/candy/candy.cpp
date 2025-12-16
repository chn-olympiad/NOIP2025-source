#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 1e5 + 5;
int n, m;
int a[maxn], b[maxn], minn = 2e9 + 5, mini;
pair<int, int> p[maxn];
signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i] >> b[i];
        if (minn > a[i] + b[i]) mini = i, minn = a[i] + b[i];
        p[i] = make_pair(a[i], i);
    }
    sort(p + 1, p + 1 + n);
    int sum = 0, ans = m / minn * 2;
    if (m % minn >= a[mini]) ans++;
    for (int i = 1; i <= n; i++)
    {
        if (p[i].second == mini) continue;
        m -= p[i].first;
        if (m < 0) break;
        sum++;
        int tmp = m % minn;
        if (tmp >= a[mini]) ans = max(ans, m / minn * 2 + 1 + sum);
        else ans = max(ans, m / minn * 2 + sum);
    }
    cout << ans;
    return 0;
}