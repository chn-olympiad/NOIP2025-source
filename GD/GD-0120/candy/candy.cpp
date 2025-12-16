#include <bits/stdc++.h>
using namespace std;

int n;
long long m;
pair<long long, long long> a[100005];
long long s[100005];

int main()
{
    // freopen("candy7.in", "r", stdin);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    cin >> n >> m;
    long long minn = 0x3f3f3f3f3f3f3f3f;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i].first >> a[i].second;
        minn = min(minn, a[i].first + a[i].second);
    }
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; i++)
        s[i] = s[i - 1] + a[i].first;
    long long res = (long long)(m / minn) * 2;
    for (int i = 1; i <= n; i++)
    {
        if (m >= s[i])
            res = max(res, (long long)((m - s[i]) / minn) * 2 + i);
        else
            break;
    }
    cout << res << '\n';
}